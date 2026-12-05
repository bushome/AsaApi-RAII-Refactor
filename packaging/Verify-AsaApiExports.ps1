param(
    [Parameter(Mandatory = $true)][string] $Dll,
    [string] $Dumpbin
)

$ErrorActionPreference = 'Stop'
if (-not $Dumpbin) {
    $vswhere = Join-Path ([Environment]::GetFolderPath('ProgramFilesX86')) 'Microsoft Visual Studio\Installer\vswhere.exe'
    $Dumpbin = & $vswhere -latest -products '*' -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -find 'VC\Tools\MSVC\**\bin\Hostx64\x64\dumpbin.exe' |
        Select-Object -First 1
}
if (-not $Dumpbin) { throw 'MSVC dumpbin was not found' }
$lines = & $Dumpbin /nologo /exports (Resolve-Path -LiteralPath $Dll).Path
if ($LASTEXITCODE -ne 0) { throw "dumpbin failed ($LASTEXITCODE)" }

$initOrdinal = $null
$actual = foreach ($line in $lines) {
    if ($line -match '^\s*(\d+)\s+[\dA-F]+\s+[\dA-F]+\s+(\S+)') {
        if ($Matches[2] -ceq 'InitApi') { $initOrdinal = [int]$Matches[1] }
        $Matches[2]
    }
}
if ($initOrdinal -ne 1) { throw 'InitApi must be exported at ordinal 1' }
$expected = Get-Content -LiteralPath (Join-Path $PSScriptRoot 'AsaApi.exports.txt')
$difference = Compare-Object -ReferenceObject $expected -DifferenceObject $actual -CaseSensitive
if ($difference) {
    $difference | Format-Table -AutoSize
    throw 'The AsaApi export list differs from the ABI baseline'
}
Write-Output "Verified $($actual.Count) exports"
