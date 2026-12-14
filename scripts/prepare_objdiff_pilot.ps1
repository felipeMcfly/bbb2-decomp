[CmdletBinding()]
param(
    [Parameter(Mandatory)]
    [string]$AssemblerPath,
    [string[]]$AssemblerArguments = @(),
    [ValidateSet('gp-load', 'selector')]
    [string]$Unit = 'gp-load'
)

$ErrorActionPreference = 'Stop'
$root = (Resolve-Path (Join-Path $PSScriptRoot '..')).Path
$assembler = (Resolve-Path -LiteralPath $AssemblerPath).Path
$target = Get-Content -LiteralPath (Join-Path $root 'config/target.json') -Raw | ConvertFrom-Json
$elfPath = Join-Path $root "work/elf/$($target.filename)"
if ((Get-FileHash -LiteralPath $elfPath -Algorithm SHA256).Hash -ine $target.sha256) {
    throw 'The target ELF does not match config/target.json.'
}

$elf = [IO.File]::ReadAllBytes($elfPath)
$programHeader = [BitConverter]::ToInt32($elf, 28)
$loadOffset = [BitConverter]::ToUInt32($elf, $programHeader + 4)
$loadAddress = [BitConverter]::ToUInt32($elf, $programHeader + 8)
$fileSize = [BitConverter]::ToUInt32($elf, $programHeader + 16)
if ($Unit -eq 'selector') {
    $entry = 0x001B3040
    $length = 88
    $symbol = 'func_001B3040'
} else {
    $entry = 0x001001F0
    $length = 8
    $symbol = 'gp_load'
}
if ([BitConverter]::ToUInt32($elf, $programHeader) -ne 1 -or
    $entry -lt $loadAddress -or $entry + $length -gt $loadAddress + $fileSize) {
    throw 'The pilot must fit within the first file-backed PT_LOAD.'
}
$offset = $loadOffset + $entry - $loadAddress
$words = for ($i = 0; $i -lt $length; $i += 4) {
    '    .word 0x{0:X8}' -f [BitConverter]::ToUInt32($elf, $offset + $i)
}

$expectedDir = Join-Path $root 'work/objdiff/expected'
$currentDir = Join-Path $root 'work/objdiff/current'
New-Item -ItemType Directory -Force -Path $expectedDir, $currentDir | Out-Null
$assembly = Join-Path $expectedDir "$symbol.s"
$object = Join-Path $expectedDir "$symbol.o"
@(
    '.text'
    '.set noreorder'
    ".globl $symbol"
    ".type $symbol,@function"
    "${symbol}:"
    $words
    ".size $symbol,.-$symbol"
) | Set-Content -LiteralPath $assembly -Encoding Ascii
& $assembler @AssemblerArguments -o $object $assembly
if ($LASTEXITCODE -ne 0 -or !(Test-Path -LiteralPath $object -PathType Leaf)) {
    throw "The assembler did not produce the expected object (exit $LASTEXITCODE)."
}

# The assembler may add section alignment. Check just the pilot bytes at its .text start.
$assembled = [IO.File]::ReadAllBytes($object)
if ($assembled.Length -lt 52 -or [BitConverter]::ToUInt32($assembled, 0) -ne 0x464C457F -or
    $assembled[4] -ne 1 -or $assembled[5] -ne 1 -or
    [BitConverter]::ToUInt16($assembled, 16) -ne 1 -or
    [BitConverter]::ToUInt16($assembled, 18) -ne 8) {
    throw 'The assembler did not produce a little-endian MIPS ELF32 relocatable.'
}
$sectionHeaders = [BitConverter]::ToInt32($assembled, 32)
$sectionHeaderSize = [BitConverter]::ToUInt16($assembled, 46)
$sectionCount = [BitConverter]::ToUInt16($assembled, 48)
$nameSection = $sectionHeaders + $sectionHeaderSize * [BitConverter]::ToUInt16($assembled, 50)
$names = [BitConverter]::ToInt32($assembled, $nameSection + 16)
$verified = $false
for ($index = 1; $index -lt $sectionCount; $index++) {
    $header = $sectionHeaders + $index * $sectionHeaderSize
    $name = $names + [BitConverter]::ToInt32($assembled, $header)
    $nameEnd = [Array]::IndexOf($assembled, [byte]0, $name)
    if ([Text.Encoding]::ASCII.GetString($assembled, $name, $nameEnd - $name) -ne '.text') { continue }
    $text = [BitConverter]::ToInt32($assembled, $header + 16)
    $textSize = [BitConverter]::ToUInt32($assembled, $header + 20)
    $verified = $textSize -ge $length -and
        [Convert]::ToBase64String($assembled, $text, $length) -ceq [Convert]::ToBase64String($elf, $offset, $length)
    break
}
if (!$verified) { throw 'The object .text does not preserve the pilot bytes from the target.' }
Write-Output "Verified reference object for $symbol ($length bytes): $object"
