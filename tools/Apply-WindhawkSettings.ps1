<#
.SYNOPSIS
Restore settings for installed Windhawk mods.

.DESCRIPTION
Use 64-bit PowerShell. Audit lists the names of changes without showing values.
The default also applies saved off switches and additional exclusions. Existing
opt-outs, target processes and installed architectures remain in place. Settings
are written without restarting the engine or asking it to load a mod.

.PARAMETER Audit
Preview the same decisions without writing. Elevation is optional.

.PARAMETER SettingsOnly
Read only mods-settings.json. Keep per-mod state and app preferences unchanged.

.PARAMETER IncludeAppSettings
Restore selected app preferences, merge exclusions and keep the task dialog
delay at ten minutes. Engine injection rules and safe mode stay local.

.PARAMETER RestartEngine
Accepted for older command lines. The script leaves the engine running.

.EXAMPLE
.\Apply-WindhawkSettings.ps1 -Audit -IncludeAppSettings

.EXAMPLE
.\Apply-WindhawkSettings.ps1 -SettingsOnly
#>
[CmdletBinding(DefaultParameterSetName='Restore')]
param(
    [switch]$Audit,
    [Parameter(ParameterSetName='Values')][switch]$SettingsOnly,
    [Parameter(ParameterSetName='Restore')][switch]$IncludeAppSettings,
    [switch]$RestartEngine
)

function Merge-WindhawkExclusions {
    param([string]$Existing, [string]$Extra)
    $result = @()
    foreach ($entry in (($Existing + '|' + $Extra) -split '\|')) {
        $item = $entry.Trim()
        if ($item -and $item -notin $result) { $result += $item }
    }
    return ($result -join '|')
}

function Read-WindhawkPreferences {
    # Only the documented export sections and these simple values are portable.
    # Ignore engine includes, injection flags, safe mode and the exported delay.
    param([string]$Directory, [string]$Section, [string]$File, [string[]]$Switches)
    $path = Join-Path $Directory $File
    $prefs = @{}
    if (-not (Test-Path -LiteralPath $path -PathType Leaf)) {
        Write-Warning "Skipping missing $File"
        return $prefs
    }
    $active = $false
    foreach ($raw in [IO.File]::ReadAllLines($path, [Text.Encoding]::UTF8)) {
        $line = $raw.Trim()
        if ($line.StartsWith('[')) {
            $active = $line -eq "[HKEY_LOCAL_MACHINE\$Section]"
        } elseif ($active -and $line -match '^"(\w+)"=dword:([0-9a-f]{8})$') {
            $name = $Matches[1]
            $value = [Convert]::ToUInt32($Matches[2],16)
            if ($name -in $Switches -and $value -le 1) { $prefs[$name] = [int]$value }
        } elseif ($active -and $line -match '^"Exclude"="([^"]*)"$') {
            $prefs['Exclude'] = $Matches[1].Replace('\\','\')
        } elseif ($active -and $line -match '^"Language"="([a-z0-9_-]{1,32})"$' -and 'Language' -in $Switches) {
            $prefs['Language'] = $Matches[1]
        }
    }
    return $prefs
}

function Set-WindhawkValues {
    param($Parent, [string]$Label, $Values, $Run, [switch]$ChildSettings)
    $key = $Parent
    if ($ChildSettings) { $key = $Parent.OpenSubKey('Settings', !$Run.Audit) }
    try {
        foreach ($field in $Values.PSObject.Properties) {
            $name = $field.Name
            $value = $field.Value
            $current = $null
            if ($key) { $current = $key.GetValue($name, $null) }
            if ($ChildSettings) {
                if ($Label -match '^(local@)?taskbar-weather$' -and
                    $name -in 'latitude','longitude','placeName' -and
                    [string]::IsNullOrEmpty([string]$value)) { continue }
                # A local off switch wins over an older preset.
                if ($name -match '(^|\.)(enabled|moduleOn|typingCaret|typingCaretGradient|caretGradient)$' -and
                    $null -ne $current -and [string]$current -eq '0' -and [string]$value -eq '1') { continue }
            } elseif ($name -eq 'Exclude') {
                $value = Merge-WindhawkExclusions $current $value
                if (!$value) { continue }
            }
            if ($value -is [int] -or $value -is [long]) {
                $kind = [Microsoft.Win32.RegistryValueKind]::DWord
                # .NET reads DWORDs as signed integers. The snapshot can store either form.
                $n = [int64]$value -band 4294967295
                if ($n -gt 2147483647) { $n -= 4294967296 }
                $value = [int]$n
            } elseif ($value -is [string]) {
                $kind = [Microsoft.Win32.RegistryValueKind]::String
            } else {
                throw "Unsupported value type under $Label"
            }
            if ($null -ne $current -and $key.GetValueKind($name) -eq $kind -and
                [object]::Equals($current,$value)) { continue }
            Write-Output ("  {0}\{1}" -f $Label,$name)
            $Run.Count++
            if ($Run.Audit) { continue }
            if (!$key) {
                # Only the settings child of an open, installed mod may be created.
                $key = $Parent.CreateSubKey('Settings')
            }
            $key.SetValue($name,$value,$kind)
        }
    } finally {
        if ($ChildSettings -and $key) { $key.Close() }
    }
}

function Invoke-WindhawkRestore {
    param($Hive, [string]$Directory, [switch]$Audit, [switch]$SettingsOnly, [switch]$IncludeAppSettings)
    $ErrorActionPreference = 'Stop'
    $run = @{ Audit = [bool]$Audit; Count = 0; Skipped = 0 }
    $state = [pscustomobject]@{}
    if (!$SettingsOnly) {
        $state = Get-Content -LiteralPath (Join-Path $Directory 'mods-state.json') -Encoding UTF8 -Raw | ConvertFrom-Json
    }
    $settings = Get-Content -LiteralPath (Join-Path $Directory 'mods-settings.json') -Encoding UTF8 -Raw | ConvertFrom-Json
    $ids = @($state.PSObject.Properties | ForEach-Object { $_.Name }) +
           @($settings.PSObject.Properties | ForEach-Object { $_.Name })
    foreach ($id in $ids) {
        if ($id -notmatch '^(?:local@)?[a-z0-9_-][a-z0-9_.-]*$') { throw 'Invalid mod ID in the snapshot.' }
    }

    foreach ($id in ($ids | Sort-Object -Unique)) {
        $mod = $Hive.OpenSubKey("SOFTWARE\Windhawk\Engine\Mods\$id", !$Audit)
        try {
            if (!$mod -or (!$mod.GetValue('LibraryFileName',$null) -and !$mod.GetValue('Version',$null))) {
                $run.Skipped++
                continue
            }
            $st = $state.PSObject.Properties[$id]
            if ($st) {
                $safe = @{}
                if ($st.Value.disabled -eq $true) { $safe['Disabled'] = 1 }
                if ($st.Value.exclude) { $safe['Exclude'] = [string]$st.Value.exclude }
                Set-WindhawkValues $mod $id ([pscustomobject]$safe) $run
            }
            $row = $settings.PSObject.Properties[$id]
            if ($row) { Set-WindhawkValues $mod $id $row.Value $run -ChildSettings }
        } finally {
            if ($mod) { $mod.Close() }
        }
    }
    if ($IncludeAppSettings -and !$SettingsOnly) {
        $appPath = 'SOFTWARE\Windhawk\Settings'
        $enginePath = 'SOFTWARE\Windhawk\Engine\Settings'
        $app = Read-WindhawkPreferences $Directory $appPath 'windhawk-app-settings.reg' @(
            'Language','HideTrayIcon','DontAutoShowToolkit','DisableToolkitHotkey'
        )
        $engine = Read-WindhawkPreferences $Directory $enginePath 'windhawk-engine-settings.reg' @('DisableSymbolsCleanup')
        $app['ModTasksDialogDelay'] = 600000
        $engine['Exclude'] = Merge-WindhawkExclusions $engine['Exclude'] 'C:\Program Files\Git\*|gk.exe|gk_*.exe|conhost.exe'
        foreach ($path in $appPath,$enginePath) {
            $key = $Hive.OpenSubKey($path, !$Audit)
            if (!$key) { Write-Warning "Skipping missing $path"; continue }
            try {
                $prefs = if ($path -eq $appPath) { $app } else { $engine }
                Set-WindhawkValues $key $path ([pscustomobject]$prefs) $run
            } finally { $key.Close() }
        }
    }
    Write-Output "Skipped $($run.Skipped) missing or unregistered mods."
    if ($Audit) { Write-Output "Audit found $($run.Count) differences. Nothing written." }
    else { Write-Output "Applied $($run.Count) changes." }
}

# Dot-sourcing exposes the same logic to the offline tests without accessing Windows.
if ($MyInvocation.InvocationName -ne '.') {
    $ErrorActionPreference = 'Stop'
    if (-not [Environment]::Is64BitProcess) { throw 'Run from 64-bit PowerShell.' }
    if (!$Audit) {
        $principal = [Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()
        if (!$principal.IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)) {
            throw 'Run elevated or use -Audit to preview.'
        }
    }
    if ($RestartEngine) { Write-Warning 'The engine will stay running. Changes take effect when each mod next loads.' }
    $directory = Join-Path (Split-Path $PSScriptRoot -Parent) 'settings'
    Invoke-WindhawkRestore ([Microsoft.Win32.Registry]::LocalMachine) $directory -Audit:$Audit -SettingsOnly:$SettingsOnly -IncludeAppSettings:$IncludeAppSettings
}

