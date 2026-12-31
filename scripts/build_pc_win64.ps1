[CmdletBinding()]
param(
    [string]$PortableTools,
    [string]$ElfPath
)

$ErrorActionPreference = 'Stop'
$repoRoot = Split-Path -Parent $PSScriptRoot
$buildDir = Join-Path $repoRoot 'build\pc-win64'

if (-not $PortableTools) {
    $PortableTools = Join-Path (Split-Path -Parent $repoRoot) 'ps2-native-recomp\tools\portable'
}

$cmake = Join-Path $PortableTools 'cmake\bin\cmake.exe'
$ninja = Join-Path $PortableTools 'ninja\ninja.exe'
$clang = Join-Path $PortableTools 'llvm-mingw\bin\x86_64-w64-mingw32-clang++.exe'
foreach ($tool in @($cmake, $ninja, $clang)) {
    if (-not (Test-Path -LiteralPath $tool -PathType Leaf)) {
        throw "Local tool not found: $tool. Set -PortableTools to the portable tool directory."
    }
}
$cmake = (Resolve-Path -LiteralPath $cmake).ProviderPath
$ninja = (Resolve-Path -LiteralPath $ninja).ProviderPath
$clang = (Resolve-Path -LiteralPath $clang).ProviderPath

if ($ElfPath) {
    if (-not (Test-Path -LiteralPath $ElfPath -PathType Leaf)) {
        throw "ELF file not found: $ElfPath"
    }
    $ElfPath = (Resolve-Path -LiteralPath $ElfPath).ProviderPath
}

$abiElf = ''
if ($ElfPath) {
    $target = Get-Content -Raw -LiteralPath (Join-Path $repoRoot 'config\target.json') | ConvertFrom-Json
    if ((Get-FileHash -Algorithm SHA256 -LiteralPath $ElfPath).Hash -ieq $target.sha256) {
        $abiElf = $ElfPath
    }
}

$configureArgs = @(
    '-S', $repoRoot, '-B', $buildDir, '-G', 'Ninja',
    "-DCMAKE_CXX_COMPILER=$clang", "-DCMAKE_MAKE_PROGRAM=$ninja", '-DCMAKE_BUILD_TYPE=Release',
    "-DBLEACH_PC_ABI_ELF=$abiElf"
)
& $cmake @configureArgs
if ($LASTEXITCODE -ne 0) {
    throw "CMake configuration failed with exit code $LASTEXITCODE."
}

& $cmake --build $buildDir --target bleach_pc_modules pc_abi_test pc_app
if ($LASTEXITCODE -ne 0) {
    throw "Windows x64 build failed with exit code $LASTEXITCODE."
}

& (Join-Path $buildDir 'pc_abi_test.exe')
if ($LASTEXITCODE -ne 0) {
    throw "PC ABI regression test failed with exit code $LASTEXITCODE."
}

if (-not $ElfPath) {
    # ELF identification, executable MIPS ELF32 header, then one PT_LOAD
    # with four file bytes and an eight-byte memory range at 0x00300000.
    $elfHex = @(
        '7f 45 4c 46 01 01 01 00 00 00 00 00 00 00 00 00'
        '02 00 08 00 01 00 00 00 00 00 00 00 34 00 00 00'
        '00 00 00 00 00 00 00 00 34 00 20 00 01 00 00 00 00 00 00 00'
        '01 00 00 00 54 00 00 00 00 00 30 00 00 00 30 00'
        '04 00 00 00 08 00 00 00 06 00 00 00 04 00 00 00'
        '12 34 56 78'
    )
    [byte[]]$elfBytes = ($elfHex -join ' ') -split ' ' | ForEach-Object {
        [Convert]::ToByte($_, 16)
    }
    $ElfPath = Join-Path $buildDir 'pc_app smoke.elf'
    [IO.File]::WriteAllBytes($ElfPath, $elfBytes)
}

$app = Join-Path $buildDir 'pc_app.exe'
$appArguments = '--smoke-test "{0}"' -f $ElfPath
$appProcess = Start-Process -FilePath $app -ArgumentList $appArguments -PassThru -WindowStyle Hidden
try {
    if (-not $appProcess.WaitForExit(15000)) {
        Stop-Process -InputObject $appProcess -ErrorAction SilentlyContinue
        throw 'pc_app smoke test timed out after 15 seconds.'
    }
    if ($appProcess.ExitCode -ne 0) {
        throw "pc_app smoke test failed with exit code $($appProcess.ExitCode)."
    }
}
finally {
    $appProcess.Dispose()
}

Write-Host "pc_app smoke test passed: $app"
