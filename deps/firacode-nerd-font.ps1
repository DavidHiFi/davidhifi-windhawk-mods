<#
FiraCode Nerd Font for the Seamless Taskbar system info block and dock icons:
the newest release from the Nerd Fonts project on GitHub.
Seamless Workshop runs this: -Mode status|check|install|update|remove -Out <answer file> [-Auto]
status reads this PC only. check also asks GitHub for the newest release. Run as admin.
The Workshop runs this elevated as the signed-in user, so the font goes in for
that user. That is the session the mods draw in.
#>
param([ValidateSet('status', 'check', 'install', 'update', 'remove')][string]$Mode = 'status', [string]$Out, [switch]$Auto)
$ErrorActionPreference = 'Continue'; $ProgressPreference = 'SilentlyContinue'
[Net.ServicePointManager]::SecurityProtocol = [Net.ServicePointManager]::SecurityProtocol -bor [Net.SecurityProtocolType]::Tls12
$script:latest = ''

function FontDir { Join-Path $env:LOCALAPPDATA 'Microsoft\Windows\Fonts' }

function Get-Entry {
    $f = Join-Path (FontDir) 'FiraCodeNerdFont-Regular.ttf'
    if (Test-Path $f) { return [pscustomobject]@{ Path = $f } }
    $m = Join-Path $env:WINDIR 'Fonts\FiraCodeNerdFont-Regular.ttf'
    if (Test-Path $m) { return [pscustomobject]@{ Path = $m } }
    $null
}

function Ver {
    $e = Get-Entry
    if (-not $e) { return '' }
    try {
        $v = ([Diagnostics.FileVersionInfo]::GetVersionInfo($e.Path)).FileVersion
        if ($v) { "$v" } else { '' }
    } catch { '' }
}

function Done([bool]$ok, [string]$message, [bool]$later = $false) {
    $j = [ordered]@{ ok = $ok; installed = [bool](Get-Entry); version = (Ver); latest = $script:latest; message = $message; later = $later } | ConvertTo-Json -Compress
    if ($Out) { [IO.File]::WriteAllText($Out, $j, (New-Object Text.UTF8Encoding($false))) } else { $j }
    exit 0
}

# The newest Nerd Fonts release on GitHub and its FiraCode.zip.
function Get-Latest {
    try {
        $r = Invoke-RestMethod 'https://api.github.com/repos/ryanoasis/nerd-fonts/releases/latest' -TimeoutSec 30 -Headers @{ 'User-Agent' = 'SeamlessWorkshop' }
        $a = $r.assets | Where-Object { $_.name -eq 'FiraCode.zip' } | Select-Object -First 1
        if (-not $a -or $a.browser_download_url -notmatch '^https://github\.com/ryanoasis/nerd-fonts/releases/download/') { return $null }
        $script:latest = ($r.tag_name -replace '^v', '')
        @{ v = $script:latest; url = $a.browser_download_url }
    } catch { $null }
}

function Notify-FontChange {
    try {
        if (-not ('FontNotify' -as [type])) {
            Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class FontNotify {
  [DllImport("gdi32.dll", CharSet=CharSet.Unicode)] public static extern int AddFontResourceW(string lpFileName);
  [DllImport("user32.dll")] public static extern IntPtr SendMessageTimeout(IntPtr hWnd, uint Msg, IntPtr wParam, IntPtr lParam, uint fuFlags, uint uTimeout, out IntPtr lpdwResult);
}
"@
        }
        (Join-Path (FontDir) 'FiraCodeNerdFont-Regular.ttf') | ForEach-Object { [void][FontNotify]::AddFontResourceW($_) }
        $res = [IntPtr]::Zero
        [void][FontNotify]::SendMessageTimeout([IntPtr]0xffff, 0x001D, [IntPtr]::Zero, [IntPtr]::Zero, 2, 1000, [ref]$res)
    } catch {}
}

# Downloads the release zip, puts the four faces in for this user and registers them.
function Install-Font($best) {
    $tmp = Join-Path $env:TEMP ('seamless-firacode-' + [guid]::NewGuid().ToString('N'))
    New-Item -ItemType Directory -Force $tmp | Out-Null
    try {
        $zip = Join-Path $tmp 'FiraCode.zip'
        Invoke-WebRequest $best.url -OutFile $zip -UseBasicParsing -TimeoutSec 300
        $extract = Join-Path $tmp 'extract'
        Expand-Archive -Path $zip -DestinationPath $extract -Force
        $dir = FontDir
        New-Item -ItemType Directory -Force $dir | Out-Null
        $reg = 'HKCU:\SOFTWARE\Microsoft\Windows NT\CurrentVersion\Fonts'
        New-Item -Path $reg -Force | Out-Null
        $faces = [ordered]@{
            'FiraCodeNerdFont-Regular.ttf'  = 'FiraCode Nerd Font Regular'
            'FiraCodeNerdFont-Bold.ttf'     = 'FiraCode Nerd Font Bold'
            'FiraCodeNerdFont-Medium.ttf'   = 'FiraCode Nerd Font Medium'
            'FiraCodeNerdFont-SemiBold.ttf' = 'FiraCode Nerd Font SemiBold'
        }
        foreach ($name in $faces.Keys) {
            $src = Join-Path $extract $name
            if (-not (Test-Path $src)) { return "The download did not contain $name, so nothing was finished." }
            $dst = Join-Path $dir $name
            Copy-Item $src $dst -Force
            New-ItemProperty -Path $reg -Name "$($faces[$name]) (TrueType)" -Value $dst -PropertyType String -Force | Out-Null
        }
        Notify-FontChange
        ''
    } catch { "The download from GitHub failed. $($_.Exception.Message)" }
    finally { Remove-Item $tmp -Recurse -Force -ErrorAction SilentlyContinue }
}

switch ($Mode) {
    'status' { Done $true '' }
    'check' { $null = Get-Latest; Done $true '' }
    'update' {
        if (-not (Get-Entry)) { Done $false 'FiraCode Nerd Font is not installed.' }
        $best = Get-Latest
        if (-not $best) { Done $false 'Could not reach GitHub. The Workshop tries again later.' }
        $err = Install-Font $best
        if ($err) { Done $false $err }
        Done $true "FiraCode Nerd Font $($best.v) is in."
    }
    'install' {
        if (Get-Entry) { Done $true "FiraCode Nerd Font is already installed." }
        $best = Get-Latest
        if (-not $best) { Done $false 'Could not reach GitHub. The Workshop tries again later.' }
        $err = Install-Font $best
        if ($err) { Done $false $err }
        if (-not (Get-Entry)) { Done $false 'FiraCode Nerd Font did not install. Check the internet connection and try again.' }
        Done $true 'FiraCode Nerd Font is in. The readings and icons fill in within a few seconds.'
    }
    'remove' {
        $dir = FontDir
        foreach ($name in 'FiraCodeNerdFont-Regular.ttf', 'FiraCodeNerdFont-Bold.ttf', 'FiraCodeNerdFont-Medium.ttf', 'FiraCodeNerdFont-SemiBold.ttf', 'FiraCodeNerdFont-Light.ttf', 'FiraCodeNerdFont-Retina.ttf') {
            Remove-Item (Join-Path $dir $name) -Force -ErrorAction SilentlyContinue
        }
        $reg = 'HKCU:\SOFTWARE\Microsoft\Windows NT\CurrentVersion\Fonts'
        if (Test-Path $reg) {
            (Get-ItemProperty $reg).PSObject.Properties | Where-Object { $_.Name -match 'FiraCode' } | ForEach-Object { Remove-ItemProperty -Path $reg -Name $_.Name -ErrorAction SilentlyContinue }
        }
        Notify-FontChange
        if (Get-Entry) { Done $false 'The per-user install is removed, but a machine-wide copy is still present.' }
        Done $true 'FiraCode Nerd Font is removed. The readings and icons show blank boxes now.'
    }
}
