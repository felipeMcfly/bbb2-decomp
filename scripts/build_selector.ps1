[CmdletBinding(DefaultParameterSetName = 'Source')]
param(
    [Parameter(ParameterSetName = 'Source', Position = 0)]
    [string]$ObjectPath,
    [Parameter(ParameterSetName = 'Source')]
    [switch]$ObjectOnly,
    [Parameter(ParameterSetName = 'Source')]
    [switch]$SyntaxOnly,
    [Parameter(ParameterSetName = 'Verified', Mandatory)]
    [string]$VerifiedObject
)

$ErrorActionPreference = 'Stop'
$root = (Resolve-Path (Join-Path $PSScriptRoot '..')).Path
$symbol = 'func_001B3040'
$ee = Join-Path $root 'tools/ps2dev/ee/bin/mips64r5900el-ps2-elf-'
$compiler = $ee + 'g++.exe'
$linker = $ee + 'ld.exe'
$assembler = $ee + 'as.exe'
$source = Join-Path $root "src/$symbol.cpp"
$verify = $PSCmdlet.ParameterSetName -eq 'Verified'
$origin = if ($verify) { 'ps2dev-verified-link' } else { 'ps2dev' }
$output = Join-Path $root "work/objdiff/$origin"
$buildObject = Join-Path $output "$symbol.o"

if ($ObjectPath) {
    if (![IO.Path]::IsPathRooted($ObjectPath)) { $ObjectPath = Join-Path $root $ObjectPath }
    if ([IO.Path]::GetFullPath($ObjectPath) -ine $buildObject) {
        throw "The PS2DEV recipe accepts only $buildObject as its object target."
    }
}
if ($SyntaxOnly -and ($ObjectOnly -or $ObjectPath)) {
    throw 'Syntax-only checks do not take an object target.'
}

function Assert-Tool([string]$Path) {
    if (!(Test-Path -LiteralPath $Path -PathType Leaf)) { throw "Missing local tool: $Path" }
}

function Invoke-LocalTool([string]$Path, [string[]]$Arguments) {
    Assert-Tool $Path
    & $Path @Arguments
    if ($LASTEXITCODE -ne 0) {
        $status = '0x{0:X8}' -f ($LASTEXITCODE -band 0xFFFFFFFFL)
        throw "$(Split-Path $Path -Leaf) failed ($status)."
    }
}

$flags = @('-EL','-march=r5900','-mabi=32','-mno-abicalls','-fno-pic','-G0','-std=c++98','-O2','-ffreestanding','-fno-exceptions','-fno-rtti')
if (!$verify) {
    $sources = Get-ChildItem -LiteralPath (Join-Path $root 'src') -File -Recurse |
        Where-Object Extension -In '.cpp', '.cc', '.cxx'
    foreach ($file in $sources) {
        Invoke-LocalTool $compiler ($flags + @('-fsyntax-only', $file.FullName))
        Write-Output "C++ syntax verified: $($file.Name)"
    }
    if ($SyntaxOnly) { return }
}

$run = Join-Path $output ([Guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Force -Path $run | Out-Null
$object = Join-Path $run "$symbol.o"
$linked = Join-Path $run 'selector-linked.elf'
$linkScript = Join-Path $root 'config/selector.ld'
$ldFlags = @('-EL','-m','elf32lr5900','-T',$linkScript,'-o',$linked)
if ($verify) {
    $record = Get-Content -LiteralPath (Join-Path $root 'config/decompme_results.json') -Raw |
        ConvertFrom-Json | Where-Object entry -EQ '0x001B3040'
    $object = (Resolve-Path -LiteralPath $VerifiedObject).Path
    if ((Get-FileHash -LiteralPath $object).Hash -ine $record.verification.object_comparison.candidate_sha256) {
        throw 'The input does not match the recorded precompiled object.'
    }
    $sourceText = [IO.File]::ReadAllText($source).Replace("`r`n", "`n")
    $hasher = [Security.Cryptography.SHA256]::Create()
    try {
        $digest = [BitConverter]::ToString($hasher.ComputeHash([Text.Encoding]::UTF8.GetBytes($sourceText))).Replace('-', '')
        if ($digest -ine $record.source_sha256_lf) { throw 'The source changed after the recorded compilation.' }
    } finally {
        $hasher.Dispose()
    }
    $ldFlags = @('--defsym=selector_expected_size=88') + $ldFlags
} else {
    Invoke-LocalTool $compiler ($flags + @('-c',$source,'-o',$object))
    Copy-Item -LiteralPath $object -Destination $buildObject
    & (Join-Path $PSScriptRoot 'prepare_objdiff_pilot.ps1') -Unit selector -AssemblerPath $assembler -AssemblerArguments @('-32','-EL','-march=r5900')
    if ($ObjectOnly -or $ObjectPath) { return }
}

Invoke-LocalTool $linker ($ldFlags + @($object))
Invoke-LocalTool ($ee + 'readelf.exe') @('-h','-l',$linked) |
    Set-Content -LiteralPath (Join-Path $run 'linked-readelf.txt') -Encoding utf8
if ($verify) {
    $python = Join-Path $root 'tools/python/python.exe'
    $checker = Join-Path $PSScriptRoot 'verify_linked_function.py'
    Invoke-LocalTool $python @($checker,'0x001B3040',$linked) |
        Tee-Object -FilePath (Join-Path $run 'linked-verification.json')
}
Write-Output "PS2DEV linked $symbol at 0x001B3040. Files: $run"
