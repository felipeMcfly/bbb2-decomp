param(
    [string]$Modelo = "gpt-6-luna",
    [string]$Prompt
)

$Prompt | codex exec -c approval_policy="never" -s workspace-write -m $Modelo -c 'model_reasoning_effort="high"' -
exit $LASTEXITCODE