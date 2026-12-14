param(
    [int]$Rodadas = 10,
    [string]$Modelo = "gpt-6-luna",
    [string]$ExecutorLunaLocal,
    [switch]$SomenteScanner
)

$ErrorActionPreference = "Continue"
$Repo = Split-Path -Parent $PSScriptRoot
Set-Location $Repo

if ($SomenteScanner) {
    & cmd.exe /c (Join-Path $Repo "work\run_uncovered_leaves.cmd")
    exit $LASTEXITCODE
}

if (-not $ExecutorLunaLocal -or
    [IO.Path]::GetExtension($ExecutorLunaLocal) -ne '.ps1' -or
    -not (Test-Path -LiteralPath $ExecutorLunaLocal -PathType Leaf)) {
    throw 'Informe -ExecutorLunaLocal com o caminho de um script PowerShell que execute o Luna offline, ou use -SomenteScanner.'
}
$ExecutorLunaLocal = (Resolve-Path -LiteralPath $ExecutorLunaLocal).Path
$TamanhoLote = 8

$LogDir = Join-Path $Repo "work\grind_logs"
New-Item -ItemType Directory -Force -Path $LogDir | Out-Null

$RoundFailed = $false
for ($i = 1; $i -le $Rodadas; $i++) {
    if (Test-Path (Join-Path $Repo "work\STOP")) {
        Write-Host "[PARADA] Arquivo work\STOP encontrado." -ForegroundColor Yellow
        break
    }

    $Stamp = Get-Date -Format "yyyyMMdd_HHmmss"
    $LogTecnico = Join-Path $LogDir "TECNICO_${Stamp}_rodada${i}.log"
    $LogResumo  = Join-Path $LogDir "RESUMO_${Stamp}_rodada${i}.txt"

    $AntesSrc = @(Get-ChildItem (Join-Path $Repo "src") -Filter 'func_*.cpp' -ErrorAction SilentlyContinue | Select-Object -ExpandProperty Name)
    $AntesNon = @(Get-ChildItem (Join-Path $Repo "nonmatching") -Filter 'func_*.cpp' -ErrorAction SilentlyContinue | Select-Object -ExpandProperty Name)

    Write-Host "`n[$Stamp] === RODADA $i de $Rodadas iniciada (Modelo local: $Modelo) ===" -ForegroundColor Cyan

    & cmd.exe /c (Join-Path $Repo "work\run_uncovered_leaves.cmd") *>> $LogTecnico
    $ScanExit = $LASTEXITCODE
    $ExitCode = $null
    $StopAfterScan = $false
    $Erros = @()
    if ($ScanExit -ne 0) {
        $Erros += "Scanner do Ghidra saiu com codigo $ScanExit."
    } elseif (Test-Path (Join-Path $Repo "work\STOP")) {
        $StopAfterScan = $true
        $Erros += "Arquivo work\STOP encontrado antes de iniciar o Luna."
    } else {
        $Queue = Join-Path $Repo "work\uncovered_leaves.tsv"
        $Elegiveis = @(
            foreach ($Row in (Select-String -LiteralPath $Queue -Pattern '^FUNCTION\t0x[0-9A-Fa-f]{8}\t')) {
                $Campos = $Row.Line.Split([char]9)
                $Instrucoes = [int]$Campos[4]
                if ($Instrucoes -lt 150 -or $Instrucoes -gt 400) { continue }
                $Nome = "func_$($Campos[1].Substring(2).ToUpperInvariant()).cpp"
                if ($Nome -notin $AntesSrc -and $Nome -notin $AntesNon) {
                    [pscustomobject]@{ Endereco = $Campos[1]; Instrucoes = $Instrucoes; Nome = $Nome }
                }
            }
        )
        $Elegiveis = @($Elegiveis | Sort-Object Instrucoes, Endereco)
        $Selecionadas = @($Elegiveis | Select-Object -First $TamanhoLote)
        if ($Selecionadas.Count -gt 0) {
            $Enderecos = $Selecionadas.Endereco -join ", "
            $Prompt = @"
Continue o projeto lendo AGENTS.md, README.md, docs/FUNCTION_INVENTORY.md, work/uncovered_leaves.tsv e os headers pertinentes em include/.
1. Comece por estes $($Selecionadas.Count) candidatos: $Enderecos. Use o pseudo-C entre C_BEGIN e C_END em work/uncovered_leaves.tsv como base. Confira a logica pelas instrucoes INS e use as structs e os tipos dos headers de include/ nas assinaturas e nos acessos a campos. Se uma funcao candidata tiver retorno undefined8 ambiguo ou complexidade excessiva que impeca fechar o lote, pule-a imediatamente e selecione a proxima elegivel de work/uncovered_leaves.tsv na ordem de contagem de instrucoes e endereco. Ignore enderecos que ja tenham fonte ou que ja tenham sido pulados nesta rodada. Continue ate completar $($Selecionadas.Count) funcoes sem abortar a rodada por causa de um candidato, ou ate esgotar a fila. Escreva uma funcao C++98 com extern "C" em cada arquivo nonmatching/func_XXXXXXXX.cpp, com X em hexadecimal maiusculo.
2. Preserve o piloto src/func_001B3040.cpp e todos os outros fontes existentes. Nunca execute o mwccps2.exe original. Trabalhe inteiramente offline, usando as ferramentas locais e a exportacao ja disponivel. Use prototipos explicitos nos destinos de chamadas e simbolos func_XXXXXXXX e global_XXXXXXXX para os enderecos originais.
3. Registre cada limite inclusivo em config/leaf_drafts.json usando a ultima coluna da linha FUNCTION e conferindo que coincide com o endereco da ultima instrucao mais tres, incluindo o delay slot. Atualize work/function_inventory.tsv com o caminho de fonte e a evidencia da listagem. Preserve as linhas, classificacoes e revisoes do inventario, mantenha os limites apenas exportados como provisorios e evite reformatar os arquivos por inteiro.
4. Confira que criou o total pedido ($($Selecionadas.Count)) e que registrou os enderecos efetivamente implementados. Se precisar checar sintaxe, use o g++ local do PS2DEV com -std=c++98 -fsyntax-only -Iinclude. O script pai executa o build, as promocoes e function_progress.py no pos-loop. Nao rode esses comandos nesta sessao nem edite os scripts, docs ou o Ghidra.
"@
            $LASTEXITCODE = 0
            & $ExecutorLunaLocal -Modelo $Modelo -Prompt $Prompt *>> $LogTecnico
            $ExecucaoOk = $?
            $ExitCode = $LASTEXITCODE
            if (-not $ExecucaoOk -and $ExitCode -eq 0) { $ExitCode = 1 }
        }
    }

    # 3. Gera o RESUMO limpo e legivel desta rodada
    $DepoisSrc = @(Get-ChildItem (Join-Path $Repo "src") -Filter 'func_*.cpp' -ErrorAction SilentlyContinue | Select-Object -ExpandProperty Name)
    $DepoisNon = @(Get-ChildItem (Join-Path $Repo "nonmatching") -Filter 'func_*.cpp' -ErrorAction SilentlyContinue | Select-Object -ExpandProperty Name)

    $NovasFuncoes = @(($DepoisSrc + $DepoisNon) | Sort-Object -Unique |
        Where-Object { $_ -notin $AntesSrc -and $_ -notin $AntesNon })
    $NovosSrc = @($NovasFuncoes | Where-Object { $_ -in $DepoisSrc })
    $NovosNon = @($NovasFuncoes | Where-Object { $_ -in $DepoisNon })
    $TotalNovos = $NovasFuncoes.Count

    $Fim = Get-Date -Format "yyyy-MM-dd HH:mm:ss"
    if ($null -ne $ExitCode) {
        if ($ExitCode -ne 0) { $Erros += "Executor local do Luna saiu com codigo $ExitCode." }
        $Extras = @($NovasFuncoes | Where-Object { $_ -notin $Elegiveis.Nome })
        if ($TotalNovos -ne $Selecionadas.Count -or $Extras.Count -gt 0) {
            $Erros += "Esperadas $($Selecionadas.Count) funcoes da fila. Criadas: $TotalNovos. Fora da fila: $($Extras.Count)."
        }
    }
    $RoundFailed = $Erros.Count -gt 0 -and -not $StopAfterScan
    if ($TotalNovos -eq 0) {
        $Erros += "Nenhuma funcao nova criada (+0)."
    }

    $ResumoTexto = @()
    $ResumoTexto += "=========================================="
    $ResumoTexto += "RESUMO RODADA $i - $Fim"
    $ResumoTexto += "=========================================="
    $ResumoTexto += "Total criadas nesta rodada : $TotalNovos"
    $ResumoTexto += "Promovidas 100% (src/)     : $($NovosSrc.Count)"
    $ResumoTexto += "Rascunhos (nonmatching/)   : $($NovosNon.Count)"
    $ResumoTexto += "Placar Geral Atual         : $($DepoisSrc.Count) em src/ | $($DepoisNon.Count) em nonmatching/"
    $ResumoTexto += ""
    $ResumoTexto += "--- ERROS / ALERTAS ---"
    if ($Erros.Count -eq 0) { $ResumoTexto += "Nenhum erro." } else { $ResumoTexto += $Erros }
    $ResumoTexto += ""
    $ResumoTexto += "--- 100% MATCH (PROMOVIDAS PARA src/) ---"
    if ($NovosSrc.Count -eq 0) { $ResumoTexto += "(Nenhuma)" } else { $ResumoTexto += $NovosSrc }
    $ResumoTexto += ""
    $ResumoTexto += "--- ABAIXO DE 100% (EM nonmatching/) ---"
    if ($NovosNon.Count -eq 0) { $ResumoTexto += "(Nenhuma)" } else { $ResumoTexto += $NovosNon }
    $ResumoTexto += ""
    $ResumoTexto += "Log tecnico completo em: $LogTecnico"

    $ResumoTexto | Out-File -FilePath $LogResumo -Encoding UTF8
    $ResumoTexto | ForEach-Object { Write-Host $_ }

    if ($Erros.Count -gt 0) {
        Write-Host "`n[PARADA DE SEGURANCA] Veja $LogResumo" -ForegroundColor Red
        break
    }
}

# 4. Pos-loop automatico: compila no CodeWarrior (WSL), promove todos os 100% para src/ e atualiza o placar oficial!
$FinalStamp = Get-Date -Format "yyyyMMdd_HHmmss"
$FinalLog = Join-Path $LogDir "FINAL_${FinalStamp}.log"
Write-Host "`n[$FinalStamp] === EXECUTANDO BUILD E PROMOCAO FINAL (WSL CodeWarrior) ===" -ForegroundColor Green
& .\tools\python\python.exe scripts/build_leaf_drafts.py --sdatathreshold 8 *> $FinalLog
$BuildExit = $LASTEXITCODE
& .\tools\python\python.exe scripts/function_progress.py --write *>> $FinalLog
$ProgressExit = $LASTEXITCODE

$FinalSrc = @(Get-ChildItem (Join-Path $Repo "src") -Filter 'func_*.cpp' -ErrorAction SilentlyContinue).Count
$FinalNon = @(Get-ChildItem (Join-Path $Repo "nonmatching") -Filter 'func_*.cpp' -ErrorAction SilentlyContinue).Count
Write-Host "[FINAL] Build: $BuildExit | Progresso: $ProgressExit | Placar Final: $FinalSrc em src/ (100% match) | $FinalNon em nonmatching/" -ForegroundColor Cyan
Write-Host "Log final completo em: $FinalLog"
if ($RoundFailed -or $BuildExit -ne 0 -or $ProgressExit -ne 0) {
    exit 1
}
exit 0
