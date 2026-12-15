<#
Builds SeamlessWorkshop-Setup.exe and puts it in installer\dist with its SHA-256 file.

On the tower it runs through the load gate (exit 75 = wait and run again) and builds
into D:\Agent Work\seamless-workshop-installer. Anywhere else it runs cargo directly.
#>
[CmdletBinding()]
param(
    [switch]$SkipGate
)

$ErrorActionPreference = 'Stop'
$here = $PSScriptRoot
$repoRoot = Split-Path $here -Parent
$dist = Join-Path $here 'dist'
New-Item -ItemType Directory -Force -Path $dist | Out-Null

$heavy = 'H:\System Configuration\agent-tools\LoadGate\heavy.py'
$useGate = (-not $SkipGate) -and (Test-Path -LiteralPath $heavy)
$targetDir = $null
if ($useGate) {
    $targetDir = 'D:\Agent Work\seamless-workshop-installer\target'
    New-Item -ItemType Directory -Force -Path $targetDir | Out-Null
    $env:CARGO_TARGET_DIR = $targetDir
}

$cargoArgs = @('build', '--release', '--manifest-path', (Join-Path $here 'Cargo.toml'))
if ($useGate) {
    Write-Host 'Building through the load gate (exit 75 means wait and run this again)...'
    $gateArgs = @($heavy, 'run', '--reason', 'Seamless Workshop installer build', '--', 'cargo') + $cargoArgs
    & python @gateArgs
    if ($LASTEXITCODE -eq 75) { throw 'Load gate said wait (exit 75). Run this again when the PC is idle.' }
    if ($LASTEXITCODE -ne 0) { throw "Build failed (exit $LASTEXITCODE)." }
} else {
    & cargo @cargoArgs
    if ($LASTEXITCODE -ne 0) { throw "Build failed (exit $LASTEXITCODE)." }
}

$built = if ($targetDir) {
    Join-Path $targetDir 'release\SeamlessWorkshop-Setup.exe'
} else {
    Join-Path $here 'target\release\SeamlessWorkshop-Setup.exe'
}
if (-not (Test-Path -LiteralPath $built)) { throw "Build finished but $built was not found." }
$out = Join-Path $dist 'SeamlessWorkshop-Setup.exe'
Copy-Item -LiteralPath $built -Destination $out -Force
$hash = (Get-FileHash -LiteralPath $out -Algorithm SHA256).Hash.ToLowerInvariant()
"$hash  SeamlessWorkshop-Setup.exe" | Set-Content -LiteralPath "$out.sha256" -Encoding ascii

$info = Get-Item -LiteralPath $out
Write-Host ''
Write-Host "Built $out"
Write-Host ("Size: {0:N1} MB" -f ($info.Length / 1MB))
Write-Host "SHA256: $hash"
Write-Host "Source repo root: $repoRoot"
