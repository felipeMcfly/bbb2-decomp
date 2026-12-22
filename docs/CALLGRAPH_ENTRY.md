# Grafo de chamadas da entrada EE

A entrada `0x00100008` chama `0x00100200` em `0x001001B8`. O laço principal fica dentro de `0x00100200`. Sua primeira instrução está em `0x00100720`, a chamada ao despachante de quadro `0x0012ABD0` está em `0x001007EC` e a aresta de retorno está em `0x001007FC`. O *delay slot* em `0x00100800` grava o contador incrementado. O retorno do despachante em `0x0012B638` permite que o laço externo avance para o próximo quadro.

```text
0x00100008  Entrada EE
  ├─ 0x001124A8  Inicialização de runtime
  ├─ 0x00109860  FlushCache
  └─ 0x00100200  Bootstrap IOP e EE
       └─ 0x00100720  Início da iteração
            ├─ 0x00125820  Espera ou consulta de semáforo
            ├─ 0x00125D20  Atualização de temporização
            ├─ 0x0012FDC0 → 0x0012FE20  Entrada de controle
            ├─ 0x00138100, 0x001327A0, 0x00137B60  Grupo condicional
            │  └─ 0x001327A0 → 0x00132D00  Processamento de comandos de áudio
            ├─ 0x0013EF50  Despacho por registros
            ├─ 0x0012B670  Preparação de estado
            └─ 0x0012ABD0  Despacho de quadro
                 └─ 0x0012B4DC  Chamada indireta dos callbacks da fila
            0x001007FC → 0x00100720
```

## Evidência e escopo

O cruzamento usou os 7.126 registros de `work/function_inventory.tsv`, as visualizações existentes em `src/modules/` e o disassembly R5900 do ELF local `SCPS_151.19` PT-BR pré-widescreen. Seu SHA-256 confere com [config/target.json](../config/target.json). Os pontos de chamada são endereços de instrução no ELF. A ordem abaixo segue o endereço de cada instrução. As condições de controle podem pular ou repetir chamadas, e as threads executam em paralelo.

O recorte inclui as arestas diretas da entrada, do bootstrap, do laço externo e do despachante de quadro. Inclui também os destinos indiretos gravados no despachante e os ramos auxiliares documentados. Os nomes abaixo descrevem os papéis observados. As fronteiras conservam o estado de revisão do inventário. A análise do grafo é estática. As medições do runtime Win32 estão nas subseções de boot.

## Rodadas 1 a 11

Foram integrados 44 blocos C++ do recorte. Trinta e seis têm fonte canônico em `nonmatching/` e oito em `src/`. Três visualizações estão em `system/platform` e 41 em `system/unassigned`. Os veneers `0x0012A940` e `0x0012A950` e o corpo compartilhado `0x0012A970` têm registros suplementares ao inventário original. A cobertura de fontes e a verificação de bytes constam no [relatório de progresso](PROGRESS.md).

## Entrada e inicialização

Os syscalls em `0x00100178` e `0x00100194` configuram a thread principal e o heap. As chamadas seguintes no corpo de entrada são:

| Ponto | Destino | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x00100198` | `0x001124A8` | — |
| `0x001001A0` | `0x00109860` (FlushCache) | — |
| `0x001001B8` | `0x00100200` (bootstrap) | [0x00100200](../src/modules/system/platform/func_00100200.ee.cpp) |
| `0x001001C0` | `0x00112890` (salto para a saída se o bootstrap retornar) | — |

O veneer `0x001001C8` também salta para a saída. Os traços de runtime e IOP, incluindo o carregamento de LIBSD.IRX, estão no [mapa do executável](EXECUTABLE_MAP.md).

As sequências a seguir enumeram os alvos de `jal` no bootstrap até `0x00100720`. O travessão nas tabelas indica ausência de fonte na árvore de módulos local.

| Ponto ou faixa no chamador | Destinos em ordem | Fontes em `src/modules/` |
| --- | --- | --- |
| `0x0010020C–0x00100280` | `0x00113830 → 0x0010BE28 → 0x00113D08 → 0x00111898 → 0x00111860 → 0x00113830 → 0x0010BE28 → 0x00113D08 → 0x0010D658 → 0x00110448` | — |
| `0x00100294–0x001004D4` | `0x00111398` em dez pontos de carga de módulos IOP | — |
| `0x00100504–0x0010052C` | `0x00101CF8 → 0x00101DC8 → 0x00101858 → 0x001010D8 → 0x001009A8` | [0x00101DC8](../src/modules/system/unassigned/func_00101DC8.ee.cpp) |
| `0x001005BC–0x001005F0` | `0x00100808 → 0x00107520 → 0x001094D0 → 0x00109470 → 0x001256B0 → 0x00125728` | — |
| `0x00100600–0x00100698` | `0x00125820 → 0x00125DA0 → 0x00125820 → 0x00131A10 → 0x00125820 → 0x0012C170 → 0x00125820 → 0x00114590 → 0x00138460 → 0x00125820 → 0x00137C30 → 0x00125820 → 0x00132A80 → 0x00125820` | [0x00125820](../src/modules/system/unassigned/func_00125820.ee.cpp), [0x0012C170](../src/modules/system/unassigned/func_0012C170.ee.cpp) |
| `0x001006A8–0x00100718` | `0x00125820` três vezes `→ 0x00131440 → 0x00125820 → 0x00317EE0 → 0x00125820 → 0x00125820 → 0x0013F330 → 0x0023B720` | [0x00125820](../src/modules/system/unassigned/func_00125820.ee.cpp), [0x00317EE0](../src/modules/system/unassigned/func_00317EE0.ee.cpp) |

## Iteração do laço externo

| Ponto | Destino | Comportamento observado | Fontes em `src/modules/` |
| --- | --- | --- | --- |
| `0x0010072C`, `0x00100754`, `0x00100770` | `0x00125820` | Consulta ou espera do semáforo. O callee chama `PollSema` em `0x00125848` quando `a1 == 0` e `WaitSema` em `0x00125834` quando `a1 != 0`. | [0x00125820](../src/modules/system/unassigned/func_00125820.ee.cpp) |
| `0x00100788` | `0x00125870` | Lê o contador em `0x0034988C`. | [0x00125870](../src/modules/system/unassigned/func_00125870.ee.cpp) |
| `0x001007A0` | `0x00125D20` | Atualiza o estado de temporização. | [0x00125D20](../src/modules/system/unassigned/func_00125D20.ee.cpp) |
| `0x001007A8` | `0x0012FDC0` | Alcança o caminho de entrada `0x0012FE20`. | [0x0012FDC0](../src/modules/system/unassigned/func_0012FDC0.ee.cpp) |
| `0x001007BC`, `0x001007C4`, `0x001007CC` | `0x00138100 → 0x001327A0 → 0x00137B60` | Grupo condicional. A comparação em `0x001007B4` pode saltar para `0x001007D8`. | [0x00138100](../src/modules/system/unassigned/func_00138100.ee.cpp), [0x001327A0](../src/modules/system/unassigned/func_001327A0.ee.cpp), [0x00137B60](../src/modules/system/unassigned/func_00137B60.ee.cpp) |
| `0x001007D8`, `0x001007E0`, `0x001007EC` | `0x0013EF50 → 0x0012B670 → 0x0012ABD0` | Despacho por registros, preparação e despacho de quadro. | [0x0013EF50](../src/modules/system/unassigned/func_0013EF50.ee.cpp), [0x0012B670](../src/modules/system/unassigned/func_0012B670.ee.cpp) |

O [rascunho do despachante de quadro](../nonmatching/func_0012ABD0.cpp) compila no alvo `bleach_pc_modules`.

## Despacho de quadro em `0x0012ABD0`

As 26 instruções `jal` no corpo do despachante têm 20 destinos distintos. Os pontos estão agrupados por destino, em ordem da primeira chamada.

| Destino direto | Pontos de chamada | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x0012C0C0` (seleção de registro de buffer) | `0x0012ABF0` | [0x0012C0C0](../src/modules/system/unassigned/func_0012C0C0.ee.cpp) |
| `0x0012F390` | `0x0012AC38` | [0x0012F390](../src/modules/system/unassigned/func_0012F390.ee.cpp) |
| `0x0012E8A0` | `0x0012AC4C` | [0x0012E8A0](../src/modules/system/unassigned/func_0012E8A0.ee.cpp) |
| `0x0012E890` | `0x0012AC58` | [0x0012E890](../src/modules/system/unassigned/func_0012E890.ee.cpp) |
| `0x0012E880` | `0x0012AC64` | [0x0012E880](../src/modules/system/unassigned/func_0012E880.ee.cpp) |
| `0x00135DD0` | `0x0012ACD0`, `0x0012ACFC`, `0x0012B510`, `0x0012B584` | [0x00135DD0](../src/modules/system/unassigned/func_00135DD0.ee.cpp) |
| `0x00136290` | `0x0012ACD8` | [0x00136290](../src/modules/system/unassigned/func_00136290.ee.cpp) |
| `0x00135F80` | `0x0012ACE0` | [0x00135F80](../src/modules/system/unassigned/func_00135F80.ee.cpp) |
| `0x00135D90` | `0x0012ACEC`, `0x0012AD38` | [0x00135D90](../src/modules/system/unassigned/func_00135D90.ee.cpp) |
| `0x0012F3E0` | `0x0012ACF4` | [0x0012F3E0](../src/modules/system/unassigned/func_0012F3E0.ee.cpp) |
| `0x0012F460` | `0x0012AD04` | [0x0012F460](../src/modules/system/unassigned/func_0012F460.ee.cpp) |
| `0x002EA610` | `0x0012AF90` | [0x002EA610](../src/modules/system/unassigned/func_002EA610.ee.cpp) |
| `0x0012E960` | `0x0012B144` | [0x0012E960](../src/modules/system/unassigned/func_0012E960.ee.cpp) |
| `0x001366D0` | `0x0012B518`, `0x0012B58C` | [0x001366D0](../src/modules/system/unassigned/func_001366D0.ee.cpp) |
| `0x00135D10` | `0x0012B524`, `0x0012B598` | [0x00135D10](../src/modules/system/unassigned/func_00135D10.ee.cpp) |
| `0x001266C0` (alternativa de modo) | `0x0012B558` | [0x001266C0](../src/modules/system/unassigned/func_001266C0.ee.cpp) |
| `0x00126F10` (modo 2) | `0x0012B568` | [0x00126F10](../src/modules/system/unassigned/func_00126F10.ee.cpp) |
| `0x00126AD0` (alternativa de modo) | `0x0012B578` | [0x00126AD0](../src/modules/system/unassigned/func_00126AD0.ee.cpp) |
| `0x0012C130` | `0x0012B5C8` | [0x0012C130](../src/modules/system/unassigned/func_0012C130.ee.cpp) |
| `0x0012E920` | `0x0012B5D0` | [0x0012E920](../src/modules/system/unassigned/func_0012E920.ee.cpp) |

O ponto indireto `0x0012B4DC` (`jalr v0`) tem nove destinos possíveis identificados pelas gravações abaixo.

O ramo em `0x0012AC30` pode pular o despacho e seguir direto para a limpeza em `0x0012B5D8`. O laço interno percorre os registros a partir de `0x003498B0`. Antes do `jalr`, as instruções em `0x0012B4D4` e `0x0012B4D8` leem respectivamente o contexto em `+8` e o endereço do callback em `+4`. Os registros enfileirados e o orçamento verificado em `0x0012B4CC` condicionam a execução. As gravações no campo `+4` demonstram estes destinos possíveis:

| Gravação no registro | Destino | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x0012AD94` | `0x00127700` | [0x00127700](../src/modules/system/unassigned/func_00127700.ee.cpp) |
| `0x0012AE28` | `0x0012A070` | [0x0012A070](../src/modules/system/unassigned/func_0012A070.ee.cpp) |
| `0x0012AEBC` | `0x0012A2E0` | [0x0012A2E0](../src/modules/system/unassigned/func_0012A2E0.ee.cpp) |
| `0x0012AF50` | `0x00127C50` | [0x00127C50](../src/modules/system/unassigned/func_00127C50.ee.cpp) |
| `0x0012AFE8` | `0x002E96A0` | [0x002E96A0](../src/modules/system/unassigned/func_002E96A0.ee.cpp) |
| `0x0012B07C` | `0x0012A560` | [0x0012A560](../src/modules/system/unassigned/func_0012A560.ee.cpp) |
| `0x0012B104`, `0x0012B3C0`, `0x0012B448` | `0x0012A960` | [0x0012A960](../src/modules/system/unassigned/func_0012A960.ee.cpp) |
| `0x0012B1A0`, `0x0012B228` | `0x0012A950` | [0x0012A950](../src/modules/system/unassigned/func_0012A950.ee.cpp) |
| `0x0012B2B0`, `0x0012B338` | `0x0012A940` | [0x0012A940](../src/modules/system/unassigned/func_0012A940.ee.cpp) |

Os veneers `0x0012A940`, `0x0012A950` e `0x0012A960` saltam para o corpo compartilhado e passam respectivamente 2, 1 e 0 no *delay slot*. Os alvos indiretos em `0x00137B8C`, `0x0013EFF8`, `0x0013F020`, `0x0013F0C4` e `0x0013F170` dependem de registros em execução e permanecem em aberto. [0x0012A970](../src/modules/system/unassigned/func_0012A970.ee.cpp)

### Alcance dos candidatos exportados

A versão local anterior de `work/uncovered_leaves.tsv` continha um único registro
`FUNCTION`, `0x002BCD70`. O cruzamento pelo endereço de entrada encontrou
**0 de 1** candidatos entre os 29 filhos conhecidos e entre os alvos de
`jal` e saltos `j` externos identificados nos seus corpos. A busca
transitiva por essas arestas e pelos nove callbacks documentados também
não encontrou `0x002BCD70`. A busca percorreu 69 entradas, incluindo
`0x0012ABD0`, com os limites do inventário ou dos stubs revisados. Chamadas
indiretas sem alvo resolvido e limites provisórios deixam em aberto a
possibilidade de alcançá-lo em execução.

Na fila mais ampla do inventário, `0x00126F10` e `0x00127C50` são filhos
conhecidos do despachante. O primeiro é chamado diretamente em
`0x0012B568`. O segundo é um destino possível de `0x0012B4DC`. O arquivo
`work/uncovered_leaves.tsv` anterior não continha registros para esses dois nós.

Uma exportação anterior agrupou 61 endereços prioritários do recorte
em 51 blocos `FUNCTION`. Cada bloco contém os
limites inclusivos, as instruções e o pseudo-C do Ghidra. Os dez pontos
internos têm registros `SITE` junto ao bloco que os contém. O `jalr` em
`0x0012B4DC`, por exemplo, aparece no bloco de `0x0012ABD0`. Os três
veneers de callback e o corpo compartilhado em `0x0012A970` usam os
intervalos do disassembly em uma transação temporária do Ghidra. Os limites
exportados continuam provisórios.

## Threads e fontes nos ramos auxiliares

- `0x001256B0` grava `0x001258B8` no descritor em `0x001256E8`, chama `CreateThread` em `0x001256F0` e `StartThread` em `0x0012570C`. A thread usa semáforos. Ambas as rotinas carecem de fonte.
- `0x0012C170` grava `0x0012B8B0` no descritor em `0x0012C1E8` e chama `CreateThread` e `StartThread` em `0x0012C208` e `0x0012C214`. A thread, sem fonte, chama rotinas de GS e espera em semáforos.

| Chamador | Ponto de chamada | Destino com fonte |
| --- | --- | --- |
| `0x00100808` | `0x00100874`, `0x00100920` | [0x00100998](../src/modules/system/platform/func_00100998.ee.cpp) |
| `0x001010D8` | `0x0010116C` | [0x00101078](../src/modules/system/platform/func_00101078.ee.cpp) |
| `0x0012C170` | `0x0012C240`, `0x0012C248` | [0x00313780](../src/modules/system/unassigned/func_00313780.ee.cpp), [0x002EAC00](../src/modules/system/unassigned/func_002EAC00.ee.cpp) |
| `0x0012B8B0` | `0x0012BAA8`, `0x0012BBF0`, `0x0012BC08` | [0x002EABC0](../src/modules/system/unassigned/func_002EABC0.ee.cpp), [0x002EAAA0](../src/modules/system/unassigned/func_002EAAA0.ee.cpp) |
| `0x0012B670` | `0x0012B6E4` | [0x002EA3A0](../src/modules/system/unassigned/func_002EA3A0.ee.cpp) |
| `0x002E96A0` | `0x002E9758`, `0x002E9978`, `0x002E99C8`, `0x002E9C68` | [0x002E9D90](../src/modules/system/unassigned/func_002E9D90.ee.cpp) |

## Arestas auxiliares cobertas pelas rodadas

| Chamador | Ponto de chamada | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x00125820` | `0x00125834`, `0x00125848` | [0x00109620](../src/modules/system/platform/func_00109620.ee.cpp), [0x00109630](../src/modules/system/platform/func_00109630.ee.cpp) |
| `0x0012C170` | `0x0012C21C` | [0x0012CA80](../src/modules/system/unassigned/func_0012CA80.ee.cpp) |
| `0x0012FDC0` | `0x0012FDE8` | [0x0012FE20](../src/modules/system/unassigned/func_0012FE20.ee.cpp) |
| `0x001266C0`, `0x00126F10`, `0x00127C50` | `0x00126730`, `0x00126F80`, `0x00127D14` entre outros | [0x00136580](../src/modules/system/unassigned/func_00136580.ee.cpp) |

## Pendências na cadeia

A triagem anterior identificou seis candidatos `engine_review` ligados ao recorte. Quatro receberam fontes nas rodadas: `0x0012CA80`, `0x0012FE20`, `0x00127C50` e `0x00126F10`. [Fila de candidatos grandes](PC_PORT.md#unsourced-candidates-over-326-instruction-words)

| Nó | Aresta comprovada | Estado do fonte |
| --- | --- | --- |
| `0x00132D00` | `0x00100200 → 0x001327A0` em `0x001007C4`, daí `0x00132D00` em `0x00132940` | O [rascunho EE](../nonmatching/func_00132D00.cpp) compila em `bleach_pc_modules`. O [consumidor Win32](../src/pc_hal/pc_audio_commands.cpp) lê a fila em `0x0035AAC0` e envia WAVs PCM locais ao WaveOut para os comandos de música. |
| `0x0012ABD0` | `0x00100200 → 0x0012ABD0` em `0x001007EC` | O [rascunho do despachante de quadro](../nonmatching/func_0012ABD0.cpp) foi integrado ao build x64. A execução dos callbacks e a comparação de bytes no PS2 seguem em aberto. |

O [cabeçalho de layouts](../include/game_main_loop_layouts.hpp) descreve os registros de fila e de estado pelos offsets e larguras observados nas listagens locais. Os campos sem uso identificado e as extensões dos registros parciais seguem em aberto.

Os outros 130 registros da triagem anterior ficam sem ligação demonstrada com o recorte estático. O fechamento transitivo em direção à lógica de cena e batalha depende dos destinos indiretos ainda em aberto.

## Boot nativo e entrega do DMA

No ELF local, `0x0012C170` chama `0x0012B840` em `0x0012C224`.
Essa rotina aloca `0x6000` bytes para os nós, inicializa os contadores em
`0x00340644` e `0x00340648`, e limpa as cabeças em `0x003498B0`. O
[boot Win32](../src/pc_hal/pc_main.cpp) prepara a tabela e o pool antes
do primeiro quadro, junto com os registros de DMA e o buffer de upload.

As outras rotinas de boot têm responsabilidades distintas:

| Rotina | Evidência no ELF local e situação no PC |
| --- | --- |
| `0x00131440` | Espera os retornos de `0x0030FA08`, `0x0030FC88` e `0x001147A0` antes de inicializar quatro registros de controle em `0x0035A640`. Essa espera depende dos serviços EE/IOP. |
| `0x0013F330` | Aloca 1 MiB em `0x00125CB0`, chama `0x00126130` para preparar o alocador e grava o resultado em `0x0034081C`. |
| `0x0023B720` | Salta para `0x0013F220(0x0023B690, 4, 0x100, 0)`. Esse registrador insere a tarefa em `0x00340820`. `0x0013EF50` chama seu código pelo campo `+8`, antes do despachante de quadros. |

`-SomenteScanner` inclui essas duas entradas de boot e seus destinos
diretos sem fonte. O `jal` em `0x0013F338` chama `0x00125CB0`, o `jal`
em `0x0013F344` chama `0x00126130` e o salto em `0x0023B730` transfere
o controle para `0x0013F220`.

O [boot Win32](../src/pc_hal/pc_main.cpp) reserva 1 MiB em
`0x00400000`, chama `0x0013F330` para preparar a arena e então chama
`0x0023B720` para cadastrar a primeira tarefa. A cada quadro,
`0x0013EF50` percorre a lista antes de `0x0012ABD0` e resolve os
endereços EE de `+8`, `+0xC` e `+0x10` nas tabelas de
[callbacks nativos](../include/pc_tasks.hpp). O boot interativo executa
[`0x0023B690`](../nonmatching/func_0023B690.cpp) e resolve a transição para
`0x0023B650` na mesma passagem do despachante. O modo `--frame-test` usa
o callback de contagem e verifica 60 passos e as submissões de `0x0012ABD0`.

O trecho nativo de `0x00138460` abre `CFC.DIG` pelo provedor local e lê
o índice de `0x6000` bytes. A tabela nativa de passos agora inclui
`0x0023B600`. O índice e os endereços de callbacks são gravados em campos
EE de 32 bits. O despachante consulta as tabelas de vínculos antes de
chamar os ponteiros de função x64.

### Tarefa inicial em `0x0023B690`

O disassembly R5900 do ELF local cobre `0x0023B690–0x0023B713`,
incluindo o *delay slot* do retorno. O ramo em `0x0023B6C8` escolhe
entre as chamadas a `0x00133770` e `0x00133760`.

| Ponto da chamada | Destino direto | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x0023B69C` | `0x0013EEC0` | [0x0013EEC0](../src/modules/system/unassigned/func_0013EEC0.ee.cpp) |
| `0x0023B6A4` | `0x001A1540` | [0x001A1540](../src/modules/system/unassigned/func_001A1540.ee.cpp) |
| `0x0023B6AC` | `0x001317F0` | [0x001317F0](../src/modules/system/unassigned/func_001317F0.ee.cpp) |
| `0x0023B6B4` | `0x001317E0` | [0x001317E0](../src/modules/system/unassigned/func_001317E0.ee.cpp) |
| `0x0023B6BC` | `0x001A12B0` | [0x001A12B0](../src/modules/system/unassigned/func_001A12B0.ee.cpp) |
| `0x0023B6D0` | `0x00133770` | [0x00133770](../src/modules/system/unassigned/func_00133770.ee.cpp) |
| `0x0023B6E0` | `0x00133760` | [0x00133760](../src/modules/system/unassigned/func_00133760.ee.cpp) |
| `0x0023B6E8` | `0x001A1270` | [0x001A1270](../src/modules/system/unassigned/func_001A1270.ee.cpp) |
| `0x0023B6F0` | `0x0015AD60` | [0x0015AD60](../src/modules/system/unassigned/func_0015AD60.ee.cpp) |
| `0x0023B6FC` | `0x0013EEB0` | [0x0013EEB0](../src/modules/system/unassigned/func_0013EEB0.ee.cpp) |

O *delay slot* em `0x0023B700` passa [`0x0023B650`](../src/modules/system/unassigned/func_0023B650.ee.cpp)
a `0x0013EEB0`. Essa rotina grava o endereço no campo de código da
tarefa. O primeiro sucessor chama `0x00149B40` em `0x0023B65C` e
`0x0023B668` e passa `0x0023B600` ao mesmo registrador em `0x0023B674`.

A busca recursiva por `jal` e saltos `j` que saem do corpo percorreu
34 entradas, contando a tarefa inicial e o primeiro sucessor. Os limites
vieram do inventário local. Foram encontrados 88 pontos de transferência
e nenhum `jalr` listado nesse recorte. O cruzamento por endereço ficou em
`work/boot_task_callgraph.tsv`. Antes da exportação dos 26 destinos, seis fontes de módulos na
descendência de chamadas já estavam mapeadas nestas arestas:

| Chamador | Ponto da chamada | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x0013EEC0` | `0x0013EF0C`, `0x0013EF2C` | [`0x00126130`](../src/modules/system/unassigned/func_00126130.ee.cpp) |
| `0x001A1540` | `0x001A16B0` | [`0x00285DE0`](../src/modules/system/unassigned/func_00285DE0.ee.cpp) |
| `0x001A1540` | `0x001A16B8` | [`0x00285DB0`](../src/modules/system/unassigned/func_00285DB0.ee.cpp) |
| `0x001A1540` | `0x001A16C0` | [`0x00283140`](../src/modules/system/unassigned/func_00283140.ee.cpp) |
| `0x001A1270` | `0x001A1278` | [`0x00125870`](../src/modules/system/unassigned/func_00125870.ee.cpp) |
| `0x00134280` | `0x0013428C` | [`0x00109620`](../src/modules/system/platform/func_00109620.ee.cpp) |

`.\scripts\auto_grind.ps1 -SomenteScanner` exportou a entrada, o primeiro
sucessor e os 26 destinos sem fonte de módulo em `work/uncovered_leaves.tsv`.
Os 16 destinos sem fonte além do primeiro nível são `0x00109600`,
`0x0011C0B0`, `0x00125B10`, `0x00125EA0`, `0x00125F20`, `0x00126070`,
`0x00134280`, `0x00137E10`, `0x00138090`, `0x00138630`, `0x00138900`,
`0x0013F9F0`, `0x00149B40`, `0x001A09C0`, `0x001A0C40` e `0x001A0C70`.
Os 26 destinos agora fazem parte do build x64. O boot usa os rascunhos de
`0x00125B10` e `0x00126070` para zerar e alocar registros na arena EE.
No Win32, `0x00134280` aplica o modo de saída ao consumidor de áudio na
thread do quadro. O caminho EE ainda enfileira o comando para o IOP.

O [HAL de GS](../src/pc_hal/pc_gs.cpp) consome a cadeia primária até
`cursor_after_callbacks` antes de liberar o registro. Segue referências
DMA, inclusive ao buffer de upload, e envia os payloads VIF1 `DIRECT` e
`DIRECTHL` ao decodificador GIF. A cadeia de pós-processamento começa
no cursor e fica fora dessa entrega. O OpenGL usa o framebuffer da janela,
com scissor, máscara por canal e testes de alfa e profundidade. O
endereçamento dos alvos `FRAME` e `ZBUF` na VRAM, o teste de alfa de
destino e máscaras parciais de bits ainda dependem de emulação adicional.
As transferências e texturas implementadas usam os formatos de cor direta
PSMCT32, PSMCT24, PSMCT16 e PSMCT16S e os formatos indexados PSMT8 e
PSMT4. O HAL carrega a CLUT em CSM1 ou CSM2 e expande os índices para
RGBA8 antes do upload ao OpenGL. Fog e execução de microprogramas VU
seguem pendentes.

### Estados e subtarefas a partir de `0x0023B600`

O corpo em `0x0023B600–0x0023B643` consulta o marcador `0x10` em
`0x0023B608`. O salto de cauda de `0x00149AA0` para `0x0013EC20`
leva à lista do registro pai em `+0x14`. A consulta considera os
vínculos com o campo `+0x12` zerado e compara o marcador em `+0x12`
do registro referenciado por `+0x0C` do vínculo. Se houver uma
subtarefa correspondente, o passo devolve zero e o despachante atende
a lista. Quando a consulta devolve zero, a chamada em `0x0023B620`
inicializa o banco de recursos antes de gravar `0x0023B5D0` no campo
`+8` da tarefa e devolver um.

| Estado EE | Transição observada no ELF | Dependências diretas pendentes no PC |
| --- | --- | --- |
| `0x0023B650` | Enfileira as chaves `0x00010000` e `0x00040000` com marcador `0x10`, grava `0x0023B600` e continua no mesmo despacho. | O callback dos dois pedidos é `0x001499A0`. |
| `0x0023B600` | Aguarda o marcador `0x10`. Quando a lista libera o marcador, inicializa o banco e continua em `0x0023B5D0`. | `0x001491A0`. O passo PC consulta o marcador diretamente. |
| `0x0023B5D0` | Solicita a chave `0x02A70000` e continua em `0x0023B580`. | `0x001570B0` |
| `0x0023B580` | Se o marcador for liberado, chama `0x00317F60` e grava `0x0023B550` para o próximo despacho. | `0x00157080` e dependências de `0x00317F60` |
| `0x0023B550` | Chama `0x00149AB0(0, 0x10)` e continua em `0x0023B510`. | `0x00149AB0` |
| `0x0023B510` | Aguarda o marcador `0x10` e então continua em `0x0023B4D0`. | `0x00149AA0` |
| `0x0023B4D0` | Chama duas rotinas, grava `0x0023B480` e devolve zero. | `0x001A0F10`, `0x001A69C0` |
| `0x0023B480` | Quando a consulta `0x0013EC20(0, 0xFFFF)` devolve zero, instala `0x0023B470` como consulta de encerramento e `0x0023B440` como limpeza. | `0x0013EC20`, `0x0013EE40`, `0x0023B470` e dependências de `0x0023B440` |

`0x00149B40` passa `0x001499A0` a `0x0013F9F0`, que o grava em
`+8` do vínculo. O despacho EE chama esse endereço em `0x0013F898`
com o payload em `+0x50` do registro filho. O caminho nativo de
subtarefas ativas do boot usa o mesmo resolvedor tipado da tarefa pai,
com uma tabela própria para os callbacks filhos. Um vínculo ausente
interrompe o despacho com o endereço EE correspondente. Os demais
estados da subtarefa dependem da integração completa de `0x0013F6A0`.
Os estados pais posteriores a `0x0023B600` ainda dependem dos destinos
da tabela acima para entrar no despacho nativo.

`scripts/auto_grind.ps1 -SomenteScanner` percorre as chamadas e os saltos
que o Ghidra resolve a partir de `0x001499A0`, `0x0023B600` e dos
callbacks documentados. Os intervalos explícitos de `0x0023B470`
e `0x001498E0` incluem o *delay slot*. A fila local
`work/uncovered_leaves.tsv` reúne os destinos sem fonte e os demais
candidatos sem fonte do inventário, com as exclusões de SDK, runtime
e middleware registradas por evidência.

Com o `CFC.DIG` de teste local, o executável alcançou `0x0023B600`
e parou ao precisar de `0x001491A0`. Um teste isolado com um vínculo
de marcador `0x10` verificou a espera e a resolução do callback filho
por ponteiro nativo. Ao remover o vínculo e fornecer um inicializador
de teste, o despachante avançou para `0x0023B5D0` na mesma passagem.

### Boot Win32 com o disco extraído

O organizador reconciliou os 28 rascunhos da subárvore com o manifesto
e o inventário por endereço EE. O arquivo estático de
`bleach_pc_modules` tem 3.602 objetos, incluindo os 28 rascunhos.
O build Windows x64 com o ELF alvo vinculou `pc_app.exe` e passou
no smoke test.

A execução interativa sob LLDB usou
`pc_app.exe --assets-dir work/dvd_assets work/elf/SCPS_151.19`.
Antes de `0x0023B690`, o índice apontava para `0x00D02000` e os
24.576 bytes nessa faixa eram idênticos ao início do `CFC.DIG` real.
Com a correção de `0x0013EEC0`, a arena fica no registro da tarefa
corrente. `0x0013F9F0` retornou dois payloads válidos ao enfileirar
os pedidos de `0x0023B650`. `0x0023B600` encontrou as subtarefas com
marcador `0x10` e o despachante chegou à resolução de `0x001499A0`.

O boot parou no vínculo de `0x001499A0`, antes da carga dos bancos,
da chamada ao inicializador `0x001491A0` ou do primeiro quadro entregue
por `0x0012ABD0`. O teste de quadro separado (`--frame-test`) completou
60 quadros, com 30 submissões por registro, 16.800 primitivas OpenGL
e 2.048 pixels enviados em uploads de textura.

A sondagem de link que força os objetos de cena encontrou as seguintes
dependências pendentes:

| Caminho | Próximo destino ou símbolo de link |
| --- | --- |
| Passo filho `0x001499A0` | `0x00138590` via `0x00138020`. |
| Callbacks instalados pelo passo filho | `0x00149910` para consulta e `0x001498E0` para limpeza. A consulta depende de `0x0013F530`. |
| Inicializador `0x001491A0 → 0x001488B0` | `0x001241C8`, `0x00124260`, `0x001236E8`, `0x00125388`, `0x0012CA70`, `0x0012CA60` e `0x0012CA50`. |

### Integração dos 72 candidatos alcançáveis

O organizador confirmou os 72 fontes em `nonmatching/` no inventário
e no manifesto, por endereço EE. A biblioteca `bleach_pc_modules` do
build Windows x64 contém 3.674 objetos. O build de `pc_app.exe` com o
ELF alvo vinculou e passou no smoke test.

No boot sob LLDB, com `--assets-dir work/dvd_assets work/elf/SCPS_151.19`,
os 24.576 bytes do índice em `0x00D02000` coincidiram com o início do
`CFC.DIG` extraído. O boot montou o pool de 128 pedidos de 20 bytes
observado em `0x00138460`. Em `0x0023B600`, o pai encontrou o marcador
`0x10` e o despachante chamou `0x001499A0` duas vezes, com as chaves
`0x00010000` e `0x00040000`. Os pedidos foram para os bancos 1 e 4,
respectivamente. `0x0013F5A0` e `0x0013F580` gravaram os endereços EE da
consulta e da limpeza nos registros correspondentes da subtarefa.

| Execução | Quadros | Submissões por registro | Tags GIF | Primitivas OpenGL | Pixels enviados em uploads |
| --- | ---: | ---: | ---: | ---: | ---: |
| Boot com o disco extraído | 1 | 1 / 0 | 21 | 280 | 2.048 |
| `--frame-test` | 60 | 30 / 30 | 1.142 | 16.800 | 2.048 |

O primeiro quadro passou por `0x0012ABD0`. O upload ocorreu no quadro
de boot, antes da carga dos bancos. No tick seguinte, o processo encerrou
com código 1 ao encontrar o primeiro pedido na fila, porque
`0x00138100` ainda não está disponível no dispatcher Win32. Os bancos
estão presentes no arquivo nos offsets `0x6000` e `0x129000` e ambos
usam a variante de transferência indicada pelo campo `+0x0A` do índice.
A transferência para a EE RAM, a execução dos callbacks de conclusão
e a chamada do inicializador `0x001491A0` seguem pendentes.

Uma sondagem de link que força os objetos de cena confirmou os
bloqueios, mesmo com os globais da fila vinculados à EE RAM.

| Caminho | Símbolos sem implementação vinculável |
| --- | --- |
| Serviço em `0x00138100` | `0x001383A0`, `0x00125B90`, `0x001386D0`, `0x00138790` |
| Inicializador em `0x001491A0` | `0x001241C8`, `0x00124260` via `0x001488B0`, e `0x00124090` via `0x001236E8` |


### Serviço de transferência e inicialização de cena no Win32 x64

`scripts/organize_pc_modules.py` gerou 3.682 visualizações. Os oito
rascunhos desta rodada constam no manifesto `config/leaf_drafts.json`,
no inventário local e no arquivo estático de `bleach_pc_modules`, que
contém 3.682 objetos. `scripts/build_pc_win64.ps1 -ElfPath
work/elf/SCPS_151.19` compilou e vinculou `pc_app.exe` e passou no
smoke test.

O laço de 60 Hz chama `0x00138100` antes de `0x0013EF50`. O caminho
Win32 consome os comandos de transferência em ordem pelo provedor
de arquivos local. Para o comando 7 (`0x001386D0`), o provedor lê
o tamanho compactado indicado no índice do `CFC.DIG`, descompacta
os dados para a RAM EE e zera o sinal de conclusão após preencher
o buffer. Os callbacks `0x00149910` e `0x001498E0` foram chamados
para cada banco. A fila de pedidos estava vazia e os índices de
leitura e gravação da fila de transferência valiam 2.

O boot sob LLDB executou
`build/pc-win64/pc_app.exe --assets-dir work/dvd_assets work/elf/SCPS_151.19`.
Na entrada de `0x001491A0`, uma verificação independente descompactou
os bancos a partir do arquivo e comparou integralmente os resultados
com os buffers da RAM EE lidos pelo depurador. As duas comparações
coincidiram byte a byte.

| Banco | Offset no `CFC.DIG` | Bytes compactados | Destino na RAM EE | Bytes verificados |
| ---: | --- | ---: | --- | ---: |
| 1 | `0x00006000` | 443.659 | `0x00720E80` | 913.792 |
| 4 | `0x00129000` | 627.086 | `0x005EDDC0` | 1.257.584 |

Depois de `0x001491A0`, o global `0x00340834` apontava para o
objeto de cena em `0x005000A0`. A tarefa de boot aguarda em
`0x0023B5D0`, onde começa a próxima solicitação de recursos.
O laço de vídeo continua a apresentar quadros na janela OpenGL.
O boot sob LLDB encerrou com código 0 após o fechamento da janela
no quadro 120. As primitivas e o upload medidos pertencem ao caminho
de vídeo do boot. A apresentação de conteúdo da cena fica pendente
do avanço da tarefa.

| Execução | Quadros | Submissões por registro | Tags GIF | Primitivas OpenGL | Pixels enviados em uploads |
| --- | ---: | ---: | ---: | ---: | ---: |
| Boot com o disco extraído sob LLDB | 120 | 60 / 60 | 2.282 | 33.600 | 2.048 |
| `--frame-test` | 60 | 30 / 30 | 1.142 | 16.800 | 2.048 |
