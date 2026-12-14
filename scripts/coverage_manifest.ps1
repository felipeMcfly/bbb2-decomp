[CmdletBinding()]
param(
    [switch]$WriteManifest,
    [switch]$Check,
    [string]$InventoryPath,
    [string]$ManifestPath,
    [string]$TargetPath
)

$ErrorActionPreference = 'Stop'
$root = (Resolve-Path (Join-Path $PSScriptRoot '..')).Path
if (-not $InventoryPath) { $InventoryPath = Join-Path $root 'work/function_inventory.tsv' }
if (-not $ManifestPath) { $ManifestPath = Join-Path $root 'work/coverage_manifest.tsv' }
if (-not $TargetPath) { $TargetPath = Join-Path $root 'config/target.json' }
$tab = [char]9
$baselineCount = 7126
$baselineAddressSha256 = '1b634354251537e90baaaa7b2bfca1eec8a872c94dbadf70df40c20496497a66'
$fields = @(
    'target_id','target_sha256','entry','name','ghidra_body_bytes','ghidra_thunk',
    'candidate_status','review_state','disposition','evidence','boundary_state',
    'validated_start','validated_end','module','source_file','match_state','match_evidence'
)

function Read-Tsv([string]$Path) {
    if (-not (Test-Path -LiteralPath $Path -PathType Leaf)) { throw "Missing input file: $Path" }
    return @(Import-Csv -LiteralPath $Path -Delimiter $tab)
}

function Assert-OriginalInventory($Rows) {
    if ($Rows.Count -ne $baselineCount) { throw "Expected $baselineCount original entries, found $($Rows.Count)." }
    $addresses = @($Rows | ForEach-Object { $_.entry.ToLowerInvariant() } | Sort-Object)
    $canonical = ($addresses -join [char]10) + [char]10
    $sha = [System.Security.Cryptography.SHA256]::Create()
    try {
        $actual = [BitConverter]::ToString($sha.ComputeHash([Text.Encoding]::UTF8.GetBytes($canonical))).Replace('-', '').ToLowerInvariant()
    } finally { $sha.Dispose() }
    if ($actual -cne $baselineAddressSha256) { throw "Original entry-address set fingerprint mismatch: $actual" }
}

function Get-ValidatedEnd($Row) {
    $end = [string]$Row.validated_end_inclusive
    if ($Row.review_state -cne 'boundary_validated') {
        if ($end) { throw "$($Row.entry) : validated end without boundary review" }
        return ''
    }
    if ($end -cnotmatch '^0x[0-9A-Fa-f]{8}$' -or !$Row.review_note.Trim()) {
        throw "$($Row.entry) : validated boundary requires an end address and evidence"
    }
    $startAddress = [Convert]::ToUInt32($Row.entry.Substring(2), 16)
    $endAddress = [Convert]::ToUInt32($end.Substring(2), 16)
    if ($startAddress % 4 -ne 0 -or $endAddress % 4 -ne 3 -or
        $endAddress -lt $startAddress -or $endAddress - $startAddress + 1 -ne [int]$Row.body_bytes) {
        throw "$($Row.entry) : validated range differs from the original contiguous body"
    }
    return $end
}

function New-ManifestRows {
    $target = Get-Content -LiteralPath $TargetPath -Raw | ConvertFrom-Json
    $inventory = Read-Tsv $InventoryPath
    Assert-OriginalInventory $inventory
    $result = foreach ($row in $inventory) {
        $evidence = $row.review_note.Trim()
        if (-not $evidence) { $evidence = 'No entry-specific review evidence recorded; retained from the original Ghidra register.' }
        $end = Get-ValidatedEnd $row
        $disposition = if ($row.review_state -eq 'unreviewed') { 'unreviewed' } elseif ($end) { 'code' } else { 'unresolved' }
        [pscustomobject][ordered]@{
            target_id = [string]$target.target_id
            target_sha256 = ([string]$target.sha256).ToLowerInvariant()
            entry = [string]$row.entry
            name = [string]$row.name
            ghidra_body_bytes = [string]$row.body_bytes
            ghidra_thunk = ([string]$row.thunk).ToLowerInvariant()
            candidate_status = [string]$row.status
            review_state = [string]$row.review_state
            disposition = $disposition
            evidence = $evidence
            boundary_state = if ($end) { 'validated' } else { 'unvalidated' }
            validated_start = if ($end) { $row.entry } else { '' }
            validated_end = $end
            module = [string]$row.module
            source_file = [string]$row.source_file
            match_state = 'not_measured'
            match_evidence = ''
        }
    }
    return ,$result
}

function Test-Manifest {
    $target = Get-Content -LiteralPath $TargetPath -Raw | ConvertFrom-Json
    $inventory = Read-Tsv $InventoryPath
    Assert-OriginalInventory $inventory
    $manifest = Read-Tsv $ManifestPath
    if ($inventory.Count -ne $manifest.Count) { throw "Row count mismatch: inventory=$($inventory.Count), manifest=$($manifest.Count)" }
    $actualHeaders = @($manifest[0].PSObject.Properties.Name)
    if (($actualHeaders -join '|') -cne ($fields -join '|')) { throw 'Manifest header mismatch.' }
    $original = @{}
    foreach ($row in $inventory) {
        $key = $row.entry.ToLowerInvariant()
        if ($original.ContainsKey($key)) { throw "Duplicate original entry $key" }
        $original[$key] = $row
    }
    $seen = @{}
    foreach ($row in $manifest) {
        $key = $row.entry.ToLowerInvariant()
        if ($seen.ContainsKey($key)) { throw "Duplicate manifest entry $key" }
        $seen[$key] = $true
        if (-not $original.ContainsKey($key)) { throw "Extra manifest entry $key" }
        $base = $original[$key]
        $checks = @{
            name = $base.name
            ghidra_body_bytes = $base.body_bytes
            ghidra_thunk = $base.thunk.ToLowerInvariant()
            candidate_status = $base.status
            review_state = $base.review_state
            module = $base.module
            source_file = $base.source_file
        }
        foreach ($column in $checks.Keys) {
            if ([string]$row.$column -cne [string]$checks[$column]) { throw "$key : $column differs from original inventory" }
        }
        if ($row.target_id -cne [string]$target.target_id -or $row.target_sha256.ToLowerInvariant() -cne ([string]$target.sha256).ToLowerInvariant()) { throw "$key : target fingerprint mismatch" }
        if ($row.candidate_status -cne 'candidate') { throw "$key : candidate promoted without validated workflow" }
        if (-not $row.evidence.Trim()) { throw "$key : evidence is empty" }
        $end = Get-ValidatedEnd $base
        $start = if ($end) { $base.entry } else { '' }
        $state = if ($end) { 'validated' } else { 'unvalidated' }
        if ($row.boundary_state -cne $state -or $row.validated_start -cne $start -or $row.validated_end -cne $end) {
            throw "$key : boundary differs from the reviewed inventory"
        }
        if ($row.match_state -cne 'not_measured' -or $row.match_evidence) { throw "$key : unsubstantiated match claim" }
        $expected = if ($row.review_state -eq 'unreviewed') { 'unreviewed' } elseif ($end) { 'code' } else { 'unresolved' }
        if ($row.disposition -cne $expected) { throw "$key : disposition conflicts with review state" }
    }
    if ($seen.Count -ne $original.Count) {
        $missing = @($original.Keys | Where-Object { -not $seen.ContainsKey($_) } | Select-Object -First 5)
        throw "Missing original entries (sample): $($missing -join ', ')"
    }
    Write-Output "PASS: $($manifest.Count) manifest rows preserve all $($inventory.Count) original Ghidra entries; validated boundaries agree with the reviewed register and matches remain unmeasured."
}

if ($WriteManifest -and $Check) { throw 'Choose either -WriteManifest or -Check.' }
if (-not $WriteManifest -and -not $Check) { throw 'Choose -WriteManifest or -Check.' }
if ($WriteManifest) {
    $rows = New-ManifestRows
    $parent = Split-Path -Parent $ManifestPath
    if (-not (Test-Path -LiteralPath $parent)) { New-Item -ItemType Directory -Path $parent | Out-Null }
    $rows | Export-Csv -LiteralPath $ManifestPath -Delimiter $tab -Encoding UTF8
    Write-Output "Wrote $($rows.Count) original candidate entries to $ManifestPath"
}
if ($Check) { Test-Manifest }
