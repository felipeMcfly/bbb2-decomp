param(
    [int]$Rodadas = 10,
    [string]$Modelo = "gpt-6-luna",
    [string]$ExecutorLunaLocal,
    [switch]$SomenteScanner
)

$ErrorActionPreference = "Continue"
$Repo = Split-Path -Parent $PSScriptRoot
Set-Location $Repo

# Bootstrap entries and their unsourced direct JAL / tail-jump targets.
$PrioridadesBoot = @('0x0013F330', '0x0023B720', '0x00125CB0', '0x00126130', '0x0013F220')

# Initial task, first handoff, and unsourced JAL / tail-jump targets in their subtree.
$PrioridadesTarefaInicial = @(
    '0x0023B690', '0x0023B650',
    '0x0013EEC0', '0x001A1540', '0x001317F0', '0x001317E0', '0x001A12B0',
    '0x00133770', '0x00133760', '0x001A1270', '0x0015AD60', '0x0013EEB0',
    '0x00149B40', '0x00126070', '0x0011C0B0', '0x00134280',
    '0x00137E10', '0x0013F9F0', '0x00138090', '0x00125EA0', '0x001A09C0',
    '0x001A0C40', '0x001A0C70', '0x00109600', '0x00138900', '0x00125B10',
    '0x00138630', '0x00125F20'
)

# Entry-loop graph in docs/CALLGRAPH_ENTRY.md. Ranges end at the last byte.
$Prioridades = @(
    '0x00100008', '0x00100200', '0x00100720', '0x001007FC', '0x00100800',
    '0x00125820', '0x00125870', '0x00125D20', '0x0012FDC0', '0x0012FE20',
    '0x00138100', '0x001327A0', '0x00137B60', '0x0013EF50', '0x0012B670',
    '0x0012ABD0', '0x0012B4DC', '0x0012B638',
    '0x00109620', '0x00109630', '0x00132D00', '0x002EA3A0',
    '0x0012C0C0', '0x0012F390', '0x0012E8A0', '0x0012E890', '0x0012E880',
    '0x00135DD0', '0x00136290', '0x00135F80', '0x00135D90', '0x0012F3E0',
    '0x0012F460', '0x002EA610', '0x0012E960', '0x001366D0', '0x00135D10',
    '0x001266C0', '0x00126F10', '0x00126AD0', '0x0012C130', '0x0012E920',
    '0x00127700', '0x0012A070', '0x0012A2E0', '0x00127C50', '0x002E96A0',
    '0x0012A560', '0x0012A960:0x0012A967', '0x0012A950:0x0012A957',
    '0x0012A940:0x0012A947', '0x0012A970:0x0012ABB3', '0x00136580', '0x002E9D90',
    '0x00137B8C', '0x0013EFF8', '0x0013F020', '0x0013F0C4', '0x0013F170',
    '0x0012C170', '0x0012CA80'
) + $PrioridadesBoot + $PrioridadesTarefaInicial

$TamanhoLote = 8
$MinInstrucoes = 2
$Fila = Join-Path $Repo "work\uncovered_leaves.tsv"
$Recorte = Join-Path $Repo "work\current_wave_slice.tsv"
$EnderecosPrioritarios = @{}
foreach ($Prioridade in $Prioridades) {
    $EnderecosPrioritarios[($Prioridade -split ':', 2)[0]] = $true
}

function Get-CandidatosPrioritarios {
    param([string[]]$Linhas)

    $Candidato = $null
    for ($Linha = 0; $Linha -lt $Linhas.Length; $Linha++) {
        if ($Linhas[$Linha].StartsWith("FUNCTION`t")) {
            $Candidato = $null
            $Campos = $Linhas[$Linha].Split([char]9)
            if ($Campos.Count -lt 8 -or $Campos[1] -notmatch '^0x[0-9A-Fa-f]{8}$') { continue }
            $Instrucoes = [int]$Campos[4]
            if ($Instrucoes -lt $MinInstrucoes) { continue }
            $Candidato = [pscustomobject]@{
                Endereco = $Campos[1]
                Instrucoes = $Instrucoes
                Nome = "func_$($Campos[1].Substring(2).ToUpperInvariant()).cpp"
                Inicio = $Linha
                Fim = $null
                Prioritario = $EnderecosPrioritarios.ContainsKey($Campos[1])
            }
        } elseif ($Candidato -and $Linhas[$Linha].StartsWith("SITE`t")) {
            $Campos = $Linhas[$Linha].Split([char]9)
            if ($EnderecosPrioritarios.ContainsKey($Campos[1])) { $Candidato.Prioritario = $true }
        } elseif ($Candidato -and $Linhas[$Linha] -ceq 'C_END') {
            if ($Candidato.Prioritario) {
                $Candidato.Fim = $Linha
                $Candidato
            }
            $Candidato = $null
        }
    }
}

function Write-Recorte {
    param([string[]]$Linhas, [object[]]$Selecionadas)

    $Blocos = @(
        foreach ($Selecionada in $Selecionadas) {
            $Linhas[$Selecionada.Inicio..$Selecionada.Fim]
        }
    )
    [IO.File]::WriteAllLines($Recorte, [string[]]$Blocos)
}

if ($SomenteScanner) {
    # Roots and callbacks resolved in docs/CALLGRAPH_ENTRY.md.
    $RaizesScanner = @(
        '0x001499A0', '0x0023B600',
        '0x00149910', '0x001498E0:0x00149907',
        '0x0023B5D0', '0x0023B580', '0x0023B550', '0x0023B510', '0x0023B4D0',
        '0x0023B480', '0x0023B470:0x0023B477', '0x0023B440'
    )
    & cmd.exe /c (Join-Path $Repo "work\run_uncovered_leaves.cmd") --all-unsourced @RaizesScanner
    if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

    $Total = 0
    foreach ($Linha in [IO.File]::ReadLines($Fila)) {
        if ($Linha.StartsWith("FUNCTION`t", [StringComparison]::Ordinal)) { $Total++ }
    }
    Write-Host "Total de blocos em work/uncovered_leaves.tsv: $Total"
    exit 0
}

if (-not $ExecutorLunaLocal -or
    [IO.Path]::GetExtension($ExecutorLunaLocal) -ne '.ps1' -or
    -not (Test-Path -LiteralPath $ExecutorLunaLocal -PathType Leaf)) {
    throw 'Informe -ExecutorLunaLocal com o caminho de um script PowerShell que execute o Luna offline, ou use -SomenteScanner.'
}
$ExecutorLunaLocal = (Resolve-Path -LiteralPath $ExecutorLunaLocal).Path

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

    & cmd.exe /c (Join-Path $Repo "work\run_uncovered_leaves.cmd") 326 @Prioridades *>> $LogTecnico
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
        $Linhas = [IO.File]::ReadAllLines($Fila)
        $Elegiveis = @(Get-CandidatosPrioritarios -Linhas $Linhas |
            Where-Object { $_.Nome -notin $AntesSrc -and $_.Nome -notin $AntesNon } |
            Sort-Object Instrucoes, Endereco)
        $TotalEsperado = [Math]::Min($TamanhoLote, $Elegiveis.Count)
        $Enviadas = @()
        $Criadas = 0
        while ($Criadas -lt $TotalEsperado -and $Enviadas.Count -lt $Elegiveis.Count) {
            if (Test-Path (Join-Path $Repo "work\STOP")) {
                $StopAfterScan = $true
                $Erros += "Arquivo work\STOP encontrado antes de enviar o recorte ao Luna."
                break
            }
            $Selecionadas = @($Elegiveis | Select-Object -Skip $Enviadas.Count -First ($TotalEsperado - $Criadas))
            try {
                Write-Recorte -Linhas $Linhas -Selecionadas $Selecionadas
            } catch {
                $Erros += "Falha ao gravar work/current_wave_slice.tsv. $($_.Exception.Message)"
                break
            }
            $Enviadas += $Selecionadas.Nome
            $Enderecos = $Selecionadas.Endereco -join ", "
            "Candidatos em work/current_wave_slice.tsv: $Enderecos" >> $LogTecnico
            $Prompt = @"
Continue o projeto lendo AGENTS.md, README.md, docs/FUNCTION_INVENTORY.md, work/current_wave_slice.tsv e os headers pertinentes em include/.
1. Trabalhe apenas nos $($Selecionadas.Count) candidatos deste recorte: $Enderecos. Use o pseudo-C entre C_BEGIN e C_END e confira a logica pelas instrucoes INS do recorte. Use as structs e os tipos dos headers de include/ nas assinaturas e nos acessos a campos. Use include/ee_vu0_types.hpp para sceVu0FVECTOR, sceVu0FMATRIX, uint64_t e int64_t. Para undefined8, confira o registrador de retorno e procure os chamadores no inventario local. Se nenhum chamador identificado ler o retorno de 64 bits (inclusive se o inventario nao identificar chamadores), declare a funcao com retorno void e continue a implementacao. Se houver leitura, use as instrucoes do chamador para fundamentar o tipo de retorno. Se uma outra ambiguidade impedir a implementacao, prossiga para os demais do recorte e informe os enderecos pulados. O script pai seleciona os substitutos. Escreva uma funcao C++98 com extern "C" em cada arquivo nonmatching/func_XXXXXXXX.cpp, com X em hexadecimal maiusculo.
2. Preserve o piloto src/func_001B3040.cpp e todos os outros fontes existentes. Nunca execute o mwccps2.exe original. Trabalhe inteiramente offline, usando as ferramentas locais e a exportacao ja disponivel. Grave os fontes em UTF-8 sem BOM. Use prototipos explicitos nos destinos de chamadas e simbolos func_XXXXXXXX e global_XXXXXXXX para os enderecos originais.
3. Registre cada limite inclusivo em config/leaf_drafts.json uma unica vez por endereco, atualizando a entrada se ela ja existir. Use a ultima coluna da linha FUNCTION e confira se coincide com o endereco da ultima instrucao mais tres, incluindo o delay slot. Atualize work/function_inventory.tsv com o caminho de fonte e a evidencia da listagem. Leia com UTF-8 explicito (utf-8-sig para aceitar BOM) e grave UTF-8 sem BOM, de preferencia com csv do Python local. Confira que cada linha tem o mesmo numero de campos do cabecalho e que validated_end_inclusive fica vazio em triaged_candidate. Preserve as linhas, classificacoes e revisoes do inventario, use triaged_candidate quando registrar triagem, deixe limites provisorios na nota de evidencia e evite reformatar os arquivos por inteiro.
4. Confira que registrou os enderecos efetivamente implementados. Se precisar checar sintaxe, use o g++ local do PS2DEV com -std=c++98 -fsyntax-only -Iinclude. O script pai executa o build, as promocoes e function_progress.py no pos-loop. Nao rode esses comandos nesta sessao nem edite os scripts, docs ou o Ghidra.
"@
            $LASTEXITCODE = 0
            & $ExecutorLunaLocal -Modelo $Modelo -Prompt $Prompt *>> $LogTecnico
            $ExecucaoOk = $?
            $ExitCode = $LASTEXITCODE
            if (-not $ExecucaoOk -and $ExitCode -eq 0) { $ExitCode = 1 }
            if ($ExitCode -ne 0) { break }
            $Criadas += @($Selecionadas | Where-Object {
                (Test-Path -LiteralPath (Join-Path $Repo "nonmatching\$($_.Nome)")) -or
                (Test-Path -LiteralPath (Join-Path $Repo "src\$($_.Nome)"))
            }).Count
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
        $Extras = @($NovasFuncoes | Where-Object { $_ -notin $Enviadas })
        if (-not $StopAfterScan -and ($TotalNovos -ne $TotalEsperado -or $Extras.Count -gt 0)) {
            $Erros += "Esperadas $TotalEsperado funcoes da fila. Criadas: $TotalNovos. Fora dos recortes: $($Extras.Count)."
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
