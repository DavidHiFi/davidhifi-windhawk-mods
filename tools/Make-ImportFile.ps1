<#
.SYNOPSIS
Joins windhawk-config.json with the mod sources in this folder into one file Windhawk can import.

.DESCRIPTION
windhawk-config.json holds settings only. Windhawk can fetch a mod by its name only when the mod is in its own
catalog, and most of these are not, so their source has to be inside the file. This script puts it there.
It reads this folder, writes one file, and does not touch Windhawk.

.EXAMPLE
powershell -ExecutionPolicy Bypass -File tools\Make-ImportFile.ps1
#>
param(
    [string]$OutFile = (Join-Path (Split-Path $PSScriptRoot) 'windhawk-import.json')
)
$ErrorActionPreference = 'Stop'
$root = Split-Path $PSScriptRoot
$utf8 = New-Object System.Text.UTF8Encoding($false)
$OutFile = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($OutFile)

function ConvertTo-JsonText([string]$Text) {
    $t = $Text.Replace('\', '\\').Replace('"', '\"').Replace("`r", '\r').Replace("`n", '\n').Replace("`t", '\t')
    $t = [regex]::Replace($t, '[\x00-\x1f]', { param($m) '\u{0:x4}' -f [int][char]$m.Value })
    '"' + $t + '"'
}

# The exporter writes one key per line, with "modId" straight before "version".
$lines = [IO.File]::ReadAllLines((Join-Path $root 'windhawk-config.json'), $utf8)
$writer = New-Object System.IO.StreamWriter($OutFile, $false, $utf8)
$writer.NewLine = "`n"
$added = 0
$catalog = 0
$sourceVersion = $null
try {
    foreach ($line in $lines) {
        if ($line -match '^      "modId": "([A-Za-z0-9_-]+)",$') {
            $id = $Matches[1]
            $file = Join-Path $root "mods\local\$id\$id.wh.cpp"
            if (Test-Path -LiteralPath $file) {
                $source = [IO.File]::ReadAllText($file, $utf8)
                $sourceVersion = [regex]::Match($source, '(?m)^//\s*@version\s+(\S+)').Groups[1].Value
                if (-not $sourceVersion) { throw "No version in $file" }
                $writer.WriteLine("      ""modId"": ""local@$id"",")
                $writer.WriteLine('      "source": ' + (ConvertTo-JsonText $source) + ',')
                $added++
                continue
            }
            $catalog++
        }
        elseif ($sourceVersion -and $line -match '^      "version": ') {
            $line = "      ""version"": ""$sourceVersion"","
            $sourceVersion = $null
        }
        $writer.WriteLine($line)
    }
}
finally {
    $writer.Dispose()
}
if (-not $added) { throw 'No mod was found in windhawk-config.json. Download the whole repository and try again.' }
$size = [math]::Round((Get-Item -LiteralPath $OutFile).Length / 1MB)
"Made $OutFile ($size MB): $added mods with their source, $catalog that Windhawk downloads itself."
