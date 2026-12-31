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

## Validação obrigatória contra o ELF

Toda tela nova, transição ou estrutura de lista deve ser conferida no ELF local `work/elf/SCPS_151.19`, identificado por `config/target.json`. Antes de implementar a mudança, registre as condições de desvio, os endereços dos callbacks, os offsets e as larguras dos campos, o tamanho dos registros e o passo de cada lista. Os endereços EE ocupam 32 bits mesmo no Win64. Use `sizeof` e `offsetof` para verificar os layouts aplicáveis.

No port, execute a partir do mesmo estado inicial uma vez sem entrada e outra com o botão real. Compare o evento recebido pelo EE, o callback, o destino e o resultado na tela. Para listas, confira também os vínculos ou elementos afetados. Para telas de seleção, confirme que as opções aparecem e que é possível navegar e confirmar pelo controle do jogo. O teste só valida o fluxo quando reproduz o comportamento identificado no ELF. Registre lacunas de evidência e mantenha ajustes provisórios fora da correção entregue.

No título, a fase `2` de `0x001B3890` habilita o listener do controle. A borda de Start `0x0008` chega ao callback `0x001B3830` pelo despachante de entrada `0x001543E0`. A fase `3` solicita a cena `0x03`, cuja entrada aponta para `0x001B42C0` e chama `0x001EB930`. Sem botão, a expiração leva ao caminho automático da demonstração, cuja tarefa de batalha é `0x00242560`. A rota do menu e a da demonstração devem ser verificadas em execuções separadas.

Na seleção de modo, `0x001EB070` lê o índice de 32 bits no offset `+0x28` e a ação de 32 bits em `+0x2C`. A confirmação pelo callback `0x001ED9F0` aciona o caminho que consulta a tabela em `0x0033DA40`, com entradas de 4 bytes. No teste, mover para Treinamento mudou o índice de `0x04` para `0x03`; confirmar acionou a cena `0x05` pelo destino `0x001EB308` da tabela.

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

Nessa primeira integração, o [HAL de GS](../src/pc_hal/pc_gs.cpp) consumia a cadeia primária até
`cursor_after_callbacks` antes de liberar o registro. Segue referências
DMA, inclusive ao buffer de upload, e envia os payloads VIF1 `DIRECT` e
`DIRECTHL` ao decodificador GIF. A cadeia de pós-processamento começava
no cursor e ficava fora dessa entrega. O OpenGL usa o framebuffer da janela,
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

## Registros de callback EE no Win64 e cena `0x0F`

A varredura local com `tools/python/python.exe` percorreu 10.944 arquivos de código em `src/` e `nonmatching/`, incluindo as visualizações e o fallback. A busca cobriu símbolos usados como valores, com ou sem `&`, conversões encadeadas e argumentos de registradores de callback. Foram corrigidas 225 referências a código EE, incluindo o registro de entrada de thread, e duas referências a tabelas tratadas como funções no rascunho de `0x001EA7C0`. Para as 227 referências, o endereço pertence a um segmento com bytes no ELF e aparece como imediato nas instruções do chamador. As referências em tabelas de despacho nativas, chamadas diretas e ramos exclusivos do PS2 foram conferidas separadamente. O inventário da busca e a verificação do ELF estão em `work/ee-callback-symbols-final.txt` e `work/verify-ee-callback-addresses.py`.

| Caminho EE | Evidência no ELF |
| --- | --- |
| `0x0013EEB0`, `0x0013F570`, `0x0013F590`, `0x0013F5A0` | Os setters gravam `a0` por `sw` em campos de 4 bytes. |
| `0x0013F5B0` | `0x0013F5F0` grava o endereço em `+0x08` e `0x0013F5F4` grava a prioridade de 16 bits em `+0x10`. |
| `0x0013F9F0` | `0x0013FAC8` e `0x0013FAEC` gravam as palavras em `+0x18` e `+0x28`. O retorno EE identifica o payload em `+0x50`. |
| `0x00160950` | `0x001609A8` escala o índice por 4 e `0x001609B0` grava `a2` na tabela. |
| `0x0030BCD0` e `0x0030BCE0` | Os delay slots gravam `a1` em `+0x18` e `+0x14`, respectivamente. |

A compilação local executou `scripts/build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19`, incluindo `pc_abi_test.exe` e o smoke test. O SHA-256 do ELF conferiu com `config/target.json`. O teste interativo usou `pc_app.exe --assets-dir work/dvd_assets work/elf/SCPS_151.19`, com uma cópia isolada do mesmo cartão local para cada execução. Enter entregou Start (`0x0008`), o direcional levou o Menu de Modos de `0x04` a Treinamento (`0x03`) e Círculo (`0x2000`) confirmou o modo e os dois lutadores. Na Seleção de Fase, `0x001FDE20` estava na fase `1` com índice `0xFFFFFFFE` (Aleatório). A confirmação passou pela fase `8` e solicitou a cena `0x0F`. A tarefa de batalha chegou a `0x00242560`.

O relatório `build/pc-win64/generated/pc_code_table.abort-stubs.tsv` agrupa as ligações por símbolo e lista os objetos que as referenciam. O gerador aceitou em lote 10 ligações adicionais ao conferir o endereço executável no ELF e a compatibilidade dos registradores Win64. Ele preserva a palavra EE de retorno nas variantes inteiras. Para conciliar larguras diferentes nos argumentos, exige uma máscara inicial no próprio registrador EE antes de qualquer uso. A tabela final registrou 472 pontes nativas para blocos EE e 3.567 entradas levantadas. Restaram 210 stubs com bloco EE local. O levantamento de declarações em `work/ee-abi-batch-residual.txt` classifica 105 como complexos ou conflitantes, 86 com declaração variádica e 19 sem declaração reconhecida em algum chamador. Cada grupo ainda precisa de evidência para mapear registradores, argumentos de pilha e retorno. O lote também incorporou quatro rotinas de inicialização de modelo, colisão e ângulo a partir dos intervalos conferidos no ELF.

O LLDB capturou uma leitura inválida em `0x00310340`, chamada por `0x0025CD40` durante a etapa `0x002554B0` de inicialização dos lutadores. As instruções em `0x00310344` e `0x0031037C` leem o elo em `+0x04` por `lw`. Em `0x00310358`, `lhu` lê os flags em `+0x12`. O caminho inicial consulta a cabeça em `0x00340A60`. A implementação usa um cabeçalho de 20 bytes com asserções nos dois offsets e mapeia cada endereço EE somente após ler a palavra de 4 bytes. A revisão de 682 fontes no intervalo `0x00230000–0x0025FFFF` também corrigiu leituras em `0x002384E0` (elo `+0x04`), `0x0023B2A0` (objeto `+0x00`) e `0x0025B9F0` e `0x0025C1F0` (registro `+0x290`). As 13 expressões restantes registradas em `work/ee-battle-pointer-widths.txt` ficam em rotinas fora dos callbacks observados nesta entrada.

Na execução de controle sem entrada, o título expirou e abriu a demonstração (modo `4`, destino `0x10`). O último quadro completo foi o 2.004. A chamada nativa `0x00118CD0` interrompeu a tarefa com callback `0x00251540` nesse build anterior ao lote. Esse caminho também foi usado para conferir o uso de `f12/f13` no ELF e gerar os dois chamadores de ângulo antes do teste final pelo menu.

No teste interativo único do lote, a confirmação da fase Aleatório chegou à tarefa `0x00242560`. A leitura da lista em RAM observou o nó `0x00942188` com elo final zero. O próximo bloqueio ocorreu no quadro 1.450, durante o callback `0x00251540`, com uma chamada nativa a `0x00118CD0`. O ELF mostra os argumentos em `f12/f13` e o retorno em `f0`. A inspeção de `0x0030C0D0` confirmou a mesma convenção para a chamada anterior a `0x00118CB8`. As declarações e chamadas foram ajustadas para os dois argumentos em ponto flutuante. A recompilação gerou as pontes para ambos os endereços e passou em pc_abi_test e no smoke test. O teste interativo registrado nesta seção é anterior a esse ajuste final.

O processo saiu com código 1 após 1.449 quadros completos. O GS registrou 522.628 tags GIF, 431.191 primitivas OpenGL, 50.447.324 quadwords em PATH2 e zero em PATH1. Esses números são cumulativos desde o boot. A inicialização terminou antes de haver prova de geometria dos lutadores ou resposta aos comandos na arena. Nenhum opcode VU1 foi reportado como incompatível nesse percurso. O próximo ponto de medição é a emissão de VIF1 `MSCAL`/`MSCNT`, seguida da chegada do `XGKICK` ao GS, quando a inicialização chegar aos quadros jogáveis.

O provedor encontrou `XA/XA.PAK` (876.419.072 bytes). O fallback consulta o tamanho e usa a duração dos pedidos no pool local, enquanto a reprodução de BGM procura um WAV PCM16 estéreo de 48 kHz. O log confirmou efeitos enviados a WaveOut e registrou BGM 1 ausente ou inválido. A leitura e a decodificação do conteúdo de `XA.PAK` para reprodução da trilha de combate continuam pendentes. Os logs desse percurso estão em `work/gs-validation-abi-batch-arena/`.

### Recompilação Win64 e revalidação da entrada em combate

A auditoria partiu dos 210 símbolos únicos marcados como `lifted` no relatório
de stubs. Os 210 endereços têm bytes em um segmento executável do ELF com o
SHA-256 de `config/target.json`. Essa verificação fixa o alvo da auditoria.
A assinatura exige evidência adicional nos chamadores e no corpo EE.

O gerador lê declarações no nível externo de blocos `extern "C"` que
também contêm definições. As declarações dos chamadores seguem a ordem e a
largura dos argumentos observadas no ELF. As pontes explícitas para vetores e
matrizes locais copiam os dados pela pilha EE alinhada. Ponteiros já
mapeados no EE passam diretamente. A auditoria por símbolo está em
`work/ee-abi-continuation-audit.tsv`.

Os 210 símbolos do lote foram resolvidos com 180 pontes geradas e 30
pontes explícitas. A tabela do build Win64 registrou 652 pontes geradas
de chamadas nativas para blocos EE no total e zero stubs com entrada EE
recompilada. Os 54 stubs restantes no gerador estão fora do lote. O build
com `-ElfPath .\work\elf\SCPS_151.19`, o teste de ABI e o smoke test
terminaram com sucesso. Os registros estão em
`work/ee-abi-continuation-compilation31.log` e
`work/ee-abi-continuation-final-build.log`.

| Ligações aceitas | Evidência EE |
| --- | --- |
| `0x00114D50`, `0x001153A0`, `0x00115460` | O chamador `0x0012FE20` carrega duas palavras em `a0/a1` e passa o endereço base ou um campo em `a2` nos *delay slots* `0x001300F8`, `0x0013013C` e `0x00131114`. |
| `0x00114DD0`, `0x00114EE8`, `0x001156A0`, `0x00115700` | Os pontos `0x0012FE74`, `0x0012FF9C`, `0x00130050` e `0x001300BC` passam as palavras `+0x28/+0x2C` em `a0/a1` e gravam ou testam `v0`. |
| `0x00114F70`, `0x001151B0`, `0x001152E8` | As chamadas em `0x00130070`, `0x0012FED8` e `0x0012FF78` passam também dois inteiros em `a2/a3` e observam `v0`. |
| `0x00145330` | O prólogo preserva `a0–a3`. Em `0x0014539C`, o vetor recebido em `a2` é encaminhado em `a1` para a operação em `0x001453F8`. |
| `0x001516D0`, `0x00151750`, `0x00160E40` | O primeiro inicializa `a0` e devolve um booleano em `v0`. O segundo encaminha `a0` a `0x00132B20` e reduz o retorno a um booleano. O terceiro limita o seletor em `a0` a 16 bits na entrada. |

A ponte de `0x00123408` atende os chamadores que fornecem o ângulo em
`f12` e a saída em `a0`. Na chamada de `0x002552F0`, o ELF mostra que `0x00255450` transfere `f0` para `f12` e o *delay slot* em
`0x00255458` passa a saída de pilha em `a0`. O destino grava três
quadwords de saída, consumidos em `0x00124100`. A ponte usa uma área
alinhada de 48 bytes na pilha EE e copia esses três quadwords de volta
para a matriz do chamador Win64.

O comando `.\scripts\build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19`
compilou e vinculou a versão com as primeiras 14 correções. Nessa versão,
`pc_abi_test.exe` e o smoke test passaram.
O log está em `work/ee-abi-continuation-batch-build.log`.

Nas execuções com `--assets-dir work/dvd_assets`, cada processo iniciou
com uma cópia isolada do mesmo cartão. O Start chegou ao EE como `0x0008`.
O direcional mudou o modo de `0x04` para Treinamento (`0x03`) e Círculo
(`0x2000`) confirmou o modo, os lutadores e a fase Aleatório. No ELF,
`0x001FDEEC` e `0x001FDEFC` exigem fase `2` em `+0x0C` e estado
`3` em `+0x10`, ambos lidos com `lw`. O chamado em `0x001FDF0C`
solicita a cena `0x0F` a `0x001B3FA0`. O runtime observou o alvo
`0x0F` na fase `8` e a tarefa de batalha `0x00242560`. No teste com
tentativa de entrada na arena, o elo de 32 bits do nó `0x00942188`
valia zero.

Nas duas tentativas dessa versão, a cena `0x0F` chegou ao callback
`0x00251540`. O processo encerrou antes de confirmar a geometria ou
de receber a entrada programada na arena.

| Execução | Quadros | Pacotes GIF | Chamadas OpenGL | PATH1 | Primeiro destino indisponível |
| --- | ---: | ---: | ---: | ---: | --- |
| Com entrada programada na arena | 1.510 | 551.624 | 448.481 | 0 | `0x00260D70` |
| Controle sem entrada na arena | 1.509 | 550.549 | 448.150 | 0 | `0x00123E50` |

Os logs estão em `work/gs-validation-abi-continuation-batch-input/` e
`work/gs-validation-abi-continuation-batch-control/`. Os dois destinos
existem no ELF e permaneciam fora do lote de 210 por falta de corpo
nativo ou recompilado no build. O ensaio isolado de VIF1 em
`work/ee-abi-continuation-path1-probe.log` observou cinco pacotes PATH1
e duas primitivas em cada sequência de `MSCAL` e `MSCNT`. Na arena,
o envio PATH1 e a resposta dos controles ficaram sem validação.

#### Execução após fechar o lote

Com o binário atualizado e `--assets-dir work/dvd_assets`, o direcional e
Círculo selecionaram Treinamento, confirmaram os lutadores e a fase
Aleatório. Aos 40,708 s, a tarefa de seleção solicitou `0x0F`. Aos
40,992 s, apareceu a tarefa de combate `0x00242560` e o elo
`0x00942188` foi lido como zero.

O processo terminou com código 1 no quadro 1.509. O callback
`0x00251540` atingiu `0x00123E50`, classificado como `missing`
no relatório e fora dos 210 símbolos auditados. Até o encerramento,
o GS recebeu 549.901 tags GIF, enviou 447.660 primitivas ao OpenGL e
registrou 54.820.681 quadwords pela PATH2 e zero pela PATH1. O
encerramento ocorreu antes do primeiro comando programado para a arena.
Por isso, a entrada na cena está confirmada e a resposta dos controles
na arena e o envio 3D pela PATH1 continuam sem validação.

O diretório `work/gs-validation-abi-all-210-input-20261229-062328/` contém o
estado das tarefas e os logs. O resumo com as contagens está em
`work/ee-abi-continuation-final-arena.log`.

### Varredura de ponteiros EE e retomada após 0x002AF370

Depois das correções de `0x00123E50` e `0x00260D70`, o teste com
`--assets-dir work/dvd_assets` voltou à tarefa de combate `0x00242560`
na cena `0x0F`. O elo EE de 32 bits passou a encadear
`0x00942188 → 0x00942E68 → 0`. No quadro 1.514, o callback
`0x0024F580` fez um `jalr` em `0x002500C4` para o destino lido de
`+0x1C` do descritor do lutador. O descritor em `0x003311A0` contém
`0x002AF370` no campo `0x003311BC`. O processo saiu com código 1
porque o resolvedor Win64 ainda não conhecia esse destino. Até aquele
ponto, o GS tinha contabilizado 553.797 tags GIF, 447.776 primitivas
OpenGL, 54.968.466 quadwords de PATH2 e zero de PATH1. A janela recebeu
a mensagem de tecla Direita antes da saída. O log do EE ainda não
registrava a borda desse botão na arena. Os registros estão em
`work/gs-validation-arena-ee-blocks-input-20261229-110934/`.

O corpo de `0x002AF370` termina em `0x002AF46C` (limite exclusivo).
As oito instruções `jal` têm como destino `0x00148480` ou
`0x001484A0`, ambos com ligação existente. O fallback Win64 carrega as
instruções diretamente do ELF validado por SHA-256 e conserva os
registradores EE, a pilha e os delay slots. O mesmo mecanismo trata
os demais callbacks e destinos de tabelas com evidência de código.

O intervalo `[0x00100000, 0x00340600)` contém 590.208 palavras
alinhadas de 32 bits e 7.011 valores alinhados que também caem nesse
intervalo. Código e dados compartilham o mesmo segmento no ELF. O
auditor cruza os valores com os limites de instrução da listagem local,
as referências de dados, os campos de callback dos descritores dos
lutadores e a tabela Win64 anterior ao lote. Valores que também são
constantes, preenchimento ou dados de cor aparecem no relatório junto
com o motivo da exclusão. A geração monta o fluxo alcançável de cada
destino confirmado e segue as instruções de atraso. O relatório
`work/pc-ee-pointer-rejected.tsv` identifica as instruções privilegiadas
e outros casos sem suporte comprovado.

Para reproduzir a varredura offline, execute
`ExportEePointerEvidence.java` no projeto Ghidra local, em modo somente
leitura, com saída em `work/pc-ee-pointer-evidence.tsv`. Passe o ELF e
uma cópia da tabela `build/pc-win64/generated/pc_code_table.S` anterior
ao lote a `scripts/audit_pc_ee_pointers.py`, usando `--elf`, `--table` e
`--select-blocks`. O auditor grava o manifesto local
`work/pc-ee-pointer-blocks.json`, que o build com `-ElfPath` usa para
gerar os fallbacks e registrar suas entradas. O manifesto e os TSV de
evidência ficam em `work/`. A auditoria pós-build usa a tabela
atualizada e pode ser executada sem `--select-blocks`.

A checagem das pontes comparou o manifesto com a tabela produzida
pelo linker. Foram incluídas 3.691 entradas ABI em relação ao build
anterior à varredura. As 3.718 entradas do manifesto e os 82 callbacks
de personagem pendentes aparecem na tabela final. Nenhuma entrada
anterior saiu. Entre os candidatos sustentados por referências a dados
ou pelos descritores, 2.744 receberam fallback. O destino restante,
`0x00112000`, entra em uma rotina privilegiada que lê e escreve
registradores COP0 e restaura EPC. A varredura também incorporou
destinos montados em instruções e registradores de callbacks. Os
arquivos `work/pc-ee-computed-callbacks.tsv` e
`work/pc-ee-pointer-rejected.tsv` preservam os locais de chamada e os
motivos dos casos restantes.

O primeiro teste depois da varredura chegou além de `0x002AF370`.
O processo parou no callback filho `0x001A7FF0`, montado por
`lui`/`addiu` e instalado pela chamada em `0x001A9EAC`. Com esse
registro resolvido, o teste seguinte chegou a `0x00231770`. O ELF
instala esse destino em `0x00231C8C` por meio de `0x0013F5B0`,
que grava o callback da ligação secundária. A varredura passou a
considerar também esse registrador. Nas duas execuções, a aplicação
entrou na cena `0x0F`. Ambas terminaram antes da tecla programada e
registraram zero quadwords pela PATH1. Os resumos estão em
`work/pc-ee-pointer-input.log` e `work/pc-ee-computed-input.log`.

O comando `.\scripts\build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19`
concluiu o build integrado, o `pc_abi_test.exe` e o smoke test.
O log está em `work/pc-ee-integrated-build.log`.

O teste do build integrado passou pelas tarefas que dependiam de
`0x001A7FF0` e de `0x00231770`. Em seguida, o Windows reportou
`0xC0000005`. O LLDB parou na ponte Win64 de `0x0026CFA0` e mostrou
o valor inválido `0x0094231000942310` no registrador usado para a
leitura em `+0x1C`. O ELF carrega o endereço de `+0x08` com
`lw` em `0x0026CFB0` e repete essa leitura em `0x0026D008`.
A ponte nativa tinha combinado duas palavras EE em um ponteiro de
64 bits. O corpo EE levantado passou a ter prioridade no despacho
de `0x0026CFA0`. Também foram levantados o callback associado
`0x0026D0A0` e o consumidor `0x002317E0`, que usam campos de
endereço de 32 bits. A captura está em
`work/gs-validation-arena-ee-integrated-debug-20261229-113459/lldb.txt`.

Após essa correção, a tarefa `0x00242560` chegou ao callback gráfico
`0x00142F30`. O diagnóstico registrou o contexto EE
`0x00A51CA0` e uma tentativa de leitura em `0x3F800000` no
`lw` em `0x00142438`. O chamador em `0x00142104` havia lido esse
valor do campo `+0xF0` do modelo. O callback de atualização
`0x0026D0F0` do mesmo objeto também tinha um erro de layout nativo.
Ele copiava a matriz para o início do objeto de renderização,
onde o ELF lê os flags. As quatro instruções `sqc2` do ELF, de
`0x0026D130` a `0x0026D13C`, escrevem em `+0x10`, `+0x20`,
`+0x30` e `+0x40`. O Win64 agora despacha esse callback pelo
corpo EE conferido. O diagnóstico do primeiro abort do render está em
`work/pc-ee-render-diag.log`.

A cena `0x0F` enviou geometria 3D de VU1 ao GS/OpenGL após a
correção da matriz. O GS registrou a primeira primitiva de
`PATH1/XGKICK` no quadword 20. A execução acumulou 2.987 quadwords
de PATH1, 55.416.652 de PATH2, 558.708 tags GIF e 452.798
primitivas OpenGL. O processo encerrou depois de 1.520 quadros
completos, durante a tarefa filha `0x001B9280`, antes da tecla
programada para a arena. A chamada em `0x001B945C` entra na
multiplicação `0x00121CB0`. A ponte anterior delegava a operação
ao símbolo legado `FUN_0011fb40`, que terminava em um stub.
O ELF passa os operandos de `0x00121CB0` nos GPRs. O build seguinte
usa os corpos EE de `0x00121CB0`, `0x001217F8`, `0x001218D0`
e `0x0011FB40` no despacho. A evidência do envio 3D está em
`work/pc-ee-render-fixed.log`.

Com a rotina de ponto flutuante no fallback, a tecla Direita chegou
ao registro de controle EE como `0x0020` na arena. Nessa execução
o registro de combate ainda não tinha convertido a entrada e o
processo terminou com `0xC0000005`. Uma execução sob LLDB, com outra
seleção aleatória de fase, registrou a falha explícita do callback
`0x0027E440`, que chamou o stub nativo de `0x00124180`. O ELF
carrega a matriz de `a0`, lê os escalares de `f12` a `f14` e
reescreve apenas as três primeiras linhas de 16 bytes. As declarações
nativas misturavam ordens e tipos de parâmetros. Foram conferidos
os intervalos de 40 callbacks registrados que referenciavam esse
stub. O despacho EE agora tem os corpos desses callbacks, que fazem
a chamada com os registradores originais.

O LLDB capturou outra violação de acesso dentro de `0x00126070`.
`0x00313420` chamou o alocador com a arena de efeitos zerada.
O boot EE reserva 1 MiB em `0x0012C234` e passa o endereço e o
tamanho a `0x00313780`, que grava o resultado em `0x00340A68`.
O boot Win64 passou a executar essa inicialização. O primeiro teste
com a arena alocada avançou até a leitura desalinhada em
`0x003134D0`.

Em `0x00313650`, o ELF conserva o retorno de `0x00139850` com
índice zero em `a1` e passa o retorno do índice um em `a2`.
O C++ passava o segundo retorno nos dois argumentos, fazendo
o alocador de efeitos interpretar o bloco de descritores como uma
tabela de offsets. A chamada foi corrigida. `0x0027E7E0` também
passou a usar palavras de quatro bytes para gravar os endereços em
`+0xC0`, `+0xC4` e `+0xC8`, conforme os stores do ELF.

A passagem pelos efeitos também exigiu preservar as palavras de 32 bits
da lista de `0x00310810`. As instruções `lw` em `0x0031081C` e
`0x00310850` leem a cabeça em `+0x08` e o próximo nó em `+0x00`.
A varredura de `0x001265F0` acrescentou 45 entradas de callback de
quadro. Em `0x00247DB0`, os chamadores `0x0023E290` e
`0x0023E410` passam o destino em `a0`. A versão nativa omitia esse
argumento ao chamar `0x00124C48`. O ELF grava os quatro componentes
do vetor a partir desse endereço. A mesma omissão foi corrigida
em `0x002AF2D0`.

No ensaio seguinte com a opção Aleatório, a cena `0x0F` apresentou
partes do cenário, incluindo prédios, lajes e barris. A captura em
`work/gs-validation-arena-ee-combat-normal-20261229-161959/047,4.png`
mostra áreas pretas e ausência de lutadores naquele quadro. O GS
acumulou 819.285 quadwords de PATH1 e 64.005.302 de PATH2. A execução
terminou no quadro 1.831 com um DMA inválido, cujo endereço de
payload era `0x00000001`. O bit de Direita apareceu no registro
EE de controle, com a conversão do lutador ainda pendente. O ensaio
anterior com a seleção fixa `0x0D` permaneceu na fase 1 do seletor,
mesmo após Círculo, até o fechamento programado da janela. Esse
ensaio registrou zero PATH1.

A cadeia DMA inválida foi localizada no callback gráfico `0x00140820`.
No quadro 1.652, ele escreveu em `0x00706990–0x007077B0`. O leitor
chegou ao meio de seus dados em `0x00707570` e os interpretou como
um cabeçalho DMA. Em `0x00310600`, a instrução `sh` em `0x003107CC`
grava a contagem de quadwords no início do segundo cabeçalho. O
rascunho nativo escrevia essa contagem 16 bytes depois, deixando
o tamanho provisório no cabeçalho. A gravação e as palavras VIF1
foram corrigidas. Também foram restaurados o retorno de cabeçalho em
`0x00135D90` e o corpo EE de `0x003104B0`. O registro que associa
o endereço do DMA ao callback está em `work/pc-ee-dma-source.log`.

Com a cadeia DMA corrigida, a arena chegou à fase de combate `0x0A`
e liberou a entrada dos jogadores. Em 1.856 quadros completos, o GS
recebeu 8.979.009 quadwords pela PATH1 e emitiu 1.405.399 primitivas
OpenGL no total. O encerramento seguinte ocorreu ao entrar em
`0x0027BD00`. O parâmetro `a1` aponta para um slot de quatro bytes,
preenchido por `sw` em `0x0027BDDC` ou `0x0027BDE0`. A ponte genérica
recebeu nesse parâmetro uma variável da pilha Win64 e a rejeitou por
estar fora da memória EE. Essa execução está em
`work/pc-ee-dma-fixed.log`.

A validação separada da abertura confirmou uma regressão no GS. A
mensagem de leitura do Memory Card aparece, a tela de título aceita
Start com a imagem toda preta e o menu principal exibe a descrição
do item sem as imagens. A execução completa da abertura terminou a
pedido do teste com código zero. O registro de tarefas e as capturas
estão em `work/gs-validation-save-ui-ee-20261229-163501/`. A captura
de referência `work/gs-validation-arena-ee-effect-list-20261229-161404/016,4.png`
mostra a tela de título com imagens antes do lote de callbacks de quadro.
O backend de áudio processa os bancos de efeitos. Para pedidos de
streaming de `XA/XA.PAK`, o port simula o tempo de conclusão, conforme
`docs/PC_PORT.md`.

O renderizador 2D usa `0x003084D0` diretamente a partir de `0x001534F0`
e `0x00158D50`, além do registro no callback de quadro em `0x003084C4`.
O lote de quadro colocou o corpo EE recém-gerado à frente da ponte
nativa que preparava os sprites da interface. O despachante agora
prioriza a ponte existente para os dois caminhos. Na mesma execução,
as capturas `001,0.png`, `017,2.png` e `021,2.png` em
`work/gs-validation-menu-route-arena-20261229-163917/` mostram a moldura
do aviso de save, o título e as imagens do menu restaurados. O menu
publicou o pedido XA de handle `2`, offset `0x2FA17800` e comprimento
`0x00067800` ao selecionar Tutorial.

Os chamadores de `0x0027BD00` e da consulta associada `0x0028FBA0`
usam os intervalos conferidos do ELF para manter os slots de retorno
na pilha EE. Na validação do cenário `0x000C` dentro da cena `0x0F`,
a etapa de combate `0x0A` liberou a entrada e a tecla Direita foi
convertida de `0x0020` do pad em `0x00010000` no registro de controle
de combate. O bit habilitado foi observado em três pressões, com o
lutador ainda na contagem regressiva. O GS registrou a primeira
primitiva OpenGL de PATH1/XGKICK no quadword 20, recebeu 9.926.601
quadwords pela PATH1 e emitiu 1.491.680 primitivas no total. A
execução encerrou com código zero a pedido do teste, aos 1.990
quadros. A captura `114,0.png` mostra o HUD, o lutador, partes do
cenário e as regiões ainda sem desenho. O registro de entrada e a
captura estão em `work/gs-validation-menu-route-arena-20261229-163917/`.

No cenário `0x0006`, o LLDB registrou uma escrita em `0x000000F4`
por `0x00249150`, chamada no callback `0x00200C80`. O endereço nulo
vinha do campo `+0x04` do modelo. Em `0x00201070`, a inicialização
do modelo chama `0x001531C0` passando em `a1` o recurso obtido de
`0x001BE840`, em `a2` zero e em `f12` a escala `6.0`. O chamador
nativo passava só o endereço do modelo. O despacho Win64 agora usa
os intervalos EE conferidos de `0x00201070`, `0x0020A700`,
`0x0021CA30`, `0x0022F280` e `0x002320B0`, que preservam os
argumentos em seus registradores. A checagem também confirmou esses
argumentos no fallback existente de `0x00200A30`. O backtrace está em
`work/gs-validation-arena-ee-countdown-20261229-164136/lldb.txt`.

O build após a correção passou no smoke test. A seleção Aleatório
carregou o cenário `0x0005` e encerrou com código zero a pedido do
teste após 3.331 quadros. O GS recebeu 20.329.242 quadwords pela
PATH1 e emitiu 2.829.219 primitivas OpenGL no total. Depois da
contagem, o controle voltou a registrar Direita (`0x00010000`),
sem mudança observada nos eixos horizontais dos dois lutadores.
Os registros `task-state.txt` e `active-fighters.txt` estão em
`work/gs-validation-arena-ee-stage-model-20261229-164536/`. A seleção
desse ensaio não voltou ao cenário `0x0006`.


### Revisão pontual de PATH1, spawn e streaming XA

O build local com `scripts/build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19`
passou no teste de ABI e no smoke test. O SHA-256 do ELF conferiu com
`config/target.json`. As capturas da arena usaram uma cópia isolada do
cartão local, Start no título e Círculo para confirmar Treinamento, os
dois lutadores e a opção Aleatório. Para repetir `0x05` e `0x06`, o
executável de diagnóstico devolveu os índices 4 e 5 somente na chamada
a `0x001319B0` que retorna a `0x001FEA30`. A tabela de 16 palavras
do ELF em `0x0032CE30` contém os IDs dos cenários. O build final não
contém esse controle de diagnóstico.

O GS recebeu geometria de `PATH1/XGKICK` nos dois cenários. Na amostra
do cenário `0x05` havia `TEX0_1` com PSMT8 e TBP0 de `0x3484` a
`0x3612`. No `0x06`, os TBP0 observados foram de `0x3484` a
`0x35F0`. Todos os valores observados cabem nos 14 bits do registrador.
O endereço final continua mascarado após o cálculo de página e bloco
nos 4 MiB. O GS agora também implementa a leitura e transferência de
índices no byte alto de PSMCT32. A arena escreveu `FOGCOL` por PATH1
(`0x82D2BE` e `0x190F05` nos três canais RGB, respectivamente).
A revisão liga `FOG` e o fator de `XYZF2/3` à interpolação da cor antes
do blend. A amostra de `TEST_1` alternou `0x517FD` e `0x5040D`
com `ALPHA_1` em `0x8000000044` e `0x8000000064`. O backend mantém
os testes e os passes de AFAIL e preserva a profundidade ao trocar
de cor dentro da submissão quando o layout de ZBUF permanece igual.

O VU1 acumula quatro grupos de seis bits em `CLIP`. A comparação usa
`abs(W)` na representação do VU, preservando a ordem dos valores com
expoente 255. O resultado superior tem prioridade sobre a escrita
inferior emparelhada. Os ensaios não mediram a latência das flags por
ciclo. As amostras `arena.png` em `work/gs-validation-focus-stage05/`
e `work/gs-validation-focus-stage06/` ainda mostram regiões pretas.
A presença desses vazios, apesar dos pacotes e texturas observados,
mantém a correção visual da arena em aberto.

No ELF, `0x00256348` carrega o vetor de entrada em VF10. Os stores em
`0x0025634C` e `0x00256368` gravam os 16 bytes em `lutador+0xF0`
e `lutador+0x30`. A orientação passa por `0x00123360` e pelo produto
matriz-vetor de `0x00124100`, que usa três colunas e mantém W, como a
implementação escalar do port. Na fase `0x08` do cenário `0x05`,
a leitura na RAM EE encontrou `(-30, 0, -70)` para o jogador e
`(-20, -30, 40)` para o adversário em `+0x30`. Os X/Z em `+0xF0`
também eram distintos. Já na fase `0x09`, X do jogador mudou para
`-15`; o adversário ainda estava em X/Z `(-20, 40)` na janela
medida. A sobreposição relatada fica por localizar nas atualizações
posteriores ao spawn ou nos dados enviados para renderização.
A captura de RAM está em `work/gs-validation-focus-spawn05/task-state.txt`.

O GS descarta a textura decodificada quando uma carga efetiva por
`TEX0/TEX2.CLD` altera o CLUT, mesmo dentro da mesma submissão, e
preserva os latches CBP0/CBP1 entre escritas comuns de VRAM. Ao
amostrar um framebuffer sincronizado para VRAM, o filtro usa a
grade de texels e as frações de quatro bits de UV, preservando o
deslocamento enviado pelo sprite. A captura final do menu em
`work/gs-validation-focus-final-menu/menu.png` ainda mostra letras
esticadas. A amostra de comandos em `work/gs-validation-focus-menu-probe/`
mostrou camadas PSMT8 via PATH2 e escritas de `FRAME_1/2` com a mesma
base `0x008C`. Nessa amostra não houve confirmação de uma troca da
base de framebuffer que explicasse a distorção por render-to-texture.
A equivalência de borrão e brilho com o PS2 continua pendente.

Os pedidos em `0x0034078C` usam caminho em `+0x88`, offset e tamanho
em `+0x188/+0x18C` e pitch Q12 em `+0x2C`. A inspeção local dos
marcadores terminais de `XA.PAK` confirmou o interleave estéreo de
`0x100` bytes por canal. O port decodifica SPU-ADPCM com histórico
independente por canal e aplica o volume do pedido antes de mixar
em PCM16 estéreo a 48 kHz. O handle é reciclado por `0x00137690`.
A fala do menu em `0x2FA17800` e a faixa da arena `0x05` em
`0x04251800` produziram PCM não silencioso. O log registrou
`WaveOut write` com resultado zero durante a reprodução. A
confirmação mede a decodificação e a aceitação dos buffers pelo
WaveOut. O áudio não foi capturado do dispositivo.

### Continuação Win64 de arena e controles

O renderizador de modelos em `0x00142F30` chama o produto de matrizes
VU0 em `0x00124048`. O ELF carrega as quatro colunas em VF4–VF7 e
combina cada vetor de VF8 com `MULAx`, `MADDAy`, `MADDAz` e `MADDw`.
O termo W carrega a translação. Um dos caminhos do emissor em
`0x0014230C–0x0014231C` publica `UNPACK V4-32` relativo a TOPS e o
pacote termina com a chamada VU1 em `0x58`. A sondagem
`work/continuation-vu-probe.cpp` verificou dois valores de TOP com
matrizes diferentes e resultados XYZW independentes. Também verificou
que o consumidor de `CLIP` recebe as flags no quarto ciclo. O VU1
agora publica essas flags com esse atraso. A sondagem cobre a operação
aritmética e a leitura de flags do HAL. A causa da sobreposição dos
modelos na execução completa ainda precisa ser confirmada.

A rotina `0x0024A770` chama `0x002C6A50` em `0x0024A84C` com o
endereço do registro de combate mais `0x24`. O consumidor lê os quatro
slots de passo `0xDC` em `0x0035A640`. As funções `0x0012FA30` e
`0x0012F950` leem LX e LY em `+0x06` e `+0x07`. Os eixos chegam
ao registro de combate em `+0x54` e `+0x5C`. A palavra de botões
convertidos fica em `+0x24`, e `0x002C67B0` aplica a máscara de
bloqueio em `+0x34`, por jogador.

O Win64 publica XInput 0–3 nos quatro registros e combina o teclado com
o slot 0. O criador de contexto `0x00244A44` publica `0x00340928` e
`0x0023C260` limpa o endereço. Enquanto esse contexto existe, as setas
e o D-pad também alimentam LX e LY quando o stick físico está na zona
morta. O relatório mantém os bits digitais e deixa a associação entre
controle e personagem a cargo da cena, incluindo a escolha de CPU.
O teclado usa C para Quadrado e V para Triângulo, além de Z para Cruz
e X para Círculo. Os callbacks de quadro `0x002DE640` e `0x002DEF80`
usam os corpos do ELF no Win64 para manter os eventuais ponteiros da
lista da introdução em slots EE de 32 bits.

Uma amostra PATH1 dos cenários `0x05` e `0x06` registrou 15 escritas
`TEX0_1` em cada cenário, todas com PSMT8, CPSM PSMCT32, CSM1, CSA
zero e CLD 1. A amostra também registrou `TEST_1` em `0x517FD` e
`0x5040D`. Os dois usam ATST maior que, com AREF `0x7F` e
`0x40`, respectivamente. No GS, o filtro conserva canais inteiros
antes do TFX e do teste de alpha. A modulação e o blend continuam na
escala GS de `0x80`. O passe AFAIL continua usando o mesmo alpha
calculado e ZTE desabilitado impede escritas no ZBUF.

O fim da cadeia em `cursor_after_callbacks` marca o primeiro FINISH.
O quadro EE tem uma segunda cadeia, produzida por `0x00126AD0`,
`0x001266C0` ou `0x00126F10`. Em `0x0012BA08–0x0012BA1C`, o ELF
copia os nove bits de `registro+0x14` para o campo FBP da exibição.
`0x0012B9BC` passa PSMCT32 à configuração dessa saída. O Win64 passou a
entregar as duas cadeias ao mesmo emulador VIF1/GS e a apresentar a
superfície PSMCT32 da página de exibição, com o passo derivado da
largura do quadro. O ensaio `work/continuation-gs-display-probe.cpp`
copiou o quadro para a página de exibição, desenhou uma segunda cor
em outra página e leu `(208, 0, 0, 128)` na saída da janela.

Em `0x05` e `0x06`, o diagnóstico atravessou a introdução pela entrada
Círculo e chegou à fase `0x0A`. No teste de `0x05`, com o bloqueio de
combate em zero, Direita chegou como LX `+128`, C chegou como Quadrado
`0x00000080` e Cima chegou como LY `-128`. No intervalo medido após
esses eventos, ambos os lutadores mantiveram X/Z em `(-15, -70)` e
a ação em `0x1E`. O primeiro valor comum em RAM apareceu entre o fim
da introdução e a abertura da fase `0x0A`. O ELF também revelou uma
divergência na inscrição de lutadores em `0x002CB730`. A instrução
em `0x002CB774` grava o índice no byte `+0x22`. O rascunho Win64
gravava esse valor em `+0x12`. O chamador em `0x002554F0` lê
`+0x22` para preparar a atualização do lutador.

Na cadeia de composição, `TRXDIR=2` copia 640 × 448 pixels do alvo
`0x08C` para a página de exibição. A textura dessa composição
declara dimensões de potência de dois. Os limites de região em
`CLAMP` restringem a leitura aos 640 × 448 pixels efetivos. O HAL
usa esses limites na detecção da sobreposição com o alvo corrente.
O teste de 60 quadros passou de 23,273 s para 1,162 s no mesmo
ambiente depois dessa mudança.

No microprograma VU1 carregado pelo ELF, as instruções em `0x10E`
e `0x10F` calculam `OPMULA.xyz ACC, VF01, VF02` e
`OPMSUB.xyz VF00, VF02, VF01`. As duas instruções multiplicam os
componentes na ordem YZX/ZXY. A troca dos operandos produz o
segundo termo do produto vetorial. O Win64 também invertia a ordem
dos componentes no `OPMSUB` e anulava esse produto. A instrução
em `0x113` lê as flags MAC que alimentam a decisão de desenho.
A sondagem local confirmou `(-3, 6, -3)` para os vetores
`(1, 2, 3)` e `(4, 5, 6)` depois da correção.

O recorte ainda produzia triângulos deformados depois do ajuste do
produto vetorial. Em `0x436–0x437` e `0x55A–0x55B`, o VU1
emparelha `MULq` com `WAITQ` logo após `DIV`. O par agora só é
executado quando Q está disponível. O atraso avança os resultados
pendentes de P e CLIP. A sondagem carregou `(2, 4, 6, 2)`,
dividiu 1 por 2 e confirmou que a metade superior do par gravou
`(1, 2, 3, 1)` na memória VU1.

Os diagnósticos dos mapas com a correção de `WAITQ` capturaram a
entrada da cena `0x0F` em `work/gs-validation-continuation-waitq-05/`
e `work/gs-validation-continuation-waitq-06/`. A amostragem a cada
oito pixels, com margem de 16 pixels, encontrou zero pixels RGB
`(0, 0, 0)` entre 18.096 pontos em cada captura de 1280 × 960.
A sondagem de GS também confirmou que a interpolação de alpha
entre `0x7F` e `0x80` conserva o fundo em ATST maior que
`0x7F` e desenha com alpha `0x7F` quando AREF vale `0x7E`.

A correção de `0x002CB730` grava o índice em `+0x22` e publica
o byte de lado de `+0x12` separadamente em `registro+0x14`.
Quando a função aloca uma chave, `0x002CB7A4` armazena no nó
o valor atual antes do incremento de `0x003403C4`. A sondagem
`work/continuation-pads-probe.cpp` forneceu quatro estados XInput
distintos por uma implementação de teste e encontrou os quatro
relatórios EE, com eixos, botões e bordas independentes. A
desconexão do slot 2 limpou os botões e publicou as bordas de
soltura. A chamada à DLL real retornou `ERROR_DEVICE_NOT_CONNECTED`
nos quatro slots durante a validação.

As capturas usaram uma cópia isolada do cartão local e um executável
de diagnóstico que fixa o resultado da opção Aleatório. Esse desvio
fica em `work/` e a compilação normal usa o sorteio original.

A repetição de `0x05` após a correção do registro confirmou os
pares lado/participante `0/0` e `1/1`, com posições iniciais
distintas e os callbacks `0x00251540`, `0x0024F580` e `0x0024EFD0`
instalados nos dois atores. Após a contagem, o buffer EE do combate
recebeu Direita `0x00050000`, Quadrado `0x00000080` e Cima
`0x00008001`. Os atores ainda ficaram em `0x1E` e X/Z
`(-15, -70)`. Esse X/Z coincide com a posição compartilhada do
cenário em `contexto+0x250`, copiada por `0x002456C0`. A seção
seguinte registra a investigação da transição e os novos testes.
A partida com quatro controles físicos segue pendente. A leitura de RAM está em
`work/gs-validation-continuation-fighters-probe-05/task-state.txt`.

A compilação Win64 por `scripts/build_pc_win64.ps1` com
`-ElfPath .\work\elf\SCPS_151.19` passou no teste de inicialização.
O executável de entrega também completou o teste de 60 quadros, com
30 submissões por registro e 60 passos da tarefa EE.

### Transição da introdução e Treinamento

Em `0x0026ECE0`, a introdução do lutador depende de
`0x00245590`. Fora dos modos explícitos, o ELF testa o bit `0x10`
em `contexto+0x138` e o bit `0x80` em `contexto+0x132`.
O caminho de saída copia a posição de `ator+0x30` por
`0x0025C620` e chama `0x002600F0` com a ação `0x01` em
`0x0026EF48`. O Win64 agora despacha essa rotina pelo bloco do ELF.
O diagnóstico observou as duas chamadas quando o contexto passou
para o modo `0x0A`, com X/Z de `(-30, -70)` e `(-20, 40)`.

Depois dessa transição, a atualização em `0x00254CF0` passou pela
leitura de `0x00259B70`. O endereço da lista fica em um campo EE de
quatro bytes em `ator+0x514`, com contagem em `+0x50E` e passo
`0x20`. Em `0x0028FA50`, o ELF também usa `sw` para gravar as
duas referências devolvidas nos slots de quatro bytes do chamador.
O Win64 usa o campo de largura EE e o bloco original da busca.

Na câmera da introdução, `0x002A1730` usa `0x002456C0` para somar
a origem do cenário ao enquadramento cinematográfico. O inicializador
`0x002A18B0` descarta o estado anterior pela condição em
`0x002A18C4–0x002A18C8`. No modo local 2 desse callback,
`0x002A184C–0x002A1854` mantém a tarefa quando `0x00245450`
retorna valor diferente de zero. O Win64 agora segue essas condições.
Os callbacks gráficos `0x0024EFD0`, `0x0024F2D0` e `0x0024F330` preservam a
pilha EE. `0x0024F2D0` reserva 176 bytes de quadro, com espaço para os
140 bytes que `0x001C0E00` copia a partir de `sp+0x20`.

O menu de Treinamento já contém a opção **Rival Ação**. O despacho
de `0x001B7D00` usa a tabela `0x0033D700` e passa valores
`0–6` para `0x0024A080`, que grava `combate+0x352` no modo
3. Em `0x00251AE8–0x00251B40`, somente o ator cujo lado vale
1 consulta essa opção. O valor `6` grava o slot 1 em `ator+0x0E`
e desativa a geração de comandos desse ator. Os outros valores
preservam o slot assinado `-1` e usam o caminho de CPU. O ator do
lado 0 continua no seu slot original.

No teste em `work/gs-validation-battle-camera/`, o teclado moveu o
lutador do slot 0 e Start abriu a tela original de Treinamento.
Durante um teste sem comandos de combate, `0x00285BE0` esgotou
o orçamento ao voltar repetidamente para o mesmo endereço de script.
O comando `0x0003` tinha avanço zero em `script+2`, portanto
`0x00285AA0` conservava o cursor. Esse resultado está em
`work/gs-validation-battle-cpu-control/stderr.txt`.

O inicializador da câmera `0x002377C0` recebe os vetores com
coordenadas em `f12–f14`. Em `0x0023793C`, ele passa
`(0, -20, -50)` e publica o endereço de seu contexto em
`0x00340904` com `sw` no delay slot de `0x002379E4`.
A execução Win64 usa o bloco do ELF para preservar os registradores
de ponto flutuante e o tamanho da gravação.

O cursor do script do adversário foi acompanhado em
`work/gs-validation-battle-render/stderr.txt`. Entre duas execuções
de `0x00285BE0`, ele apontou para o cabeçalho de outro recurso e
o byte de profundidade saltou de zero para `0x6B`. Em
`0x00286A60`, o ponteiro nativo em `ator+0x864` deslocava o
registro de script de `+0x8F4` para `+0x8FC` no Win64. Com esse
deslocamento, a gravação inicial da tabela acertava o cursor, e o
byte `0x6B` do callback `0x00286B20` acertava a profundidade da
pilha. O registro agora usa um endereço EE de quatro bytes.
A chamada a `0x00285D50` repassa o índice em `a2`, e o despacho
de `0x0028E680` preserva a seleção original da rotina.

O callback de câmera `0x0024A550` lê os sinalizadores em
`combate+0x386` e o estado em `combate+0x384`. No estado 5,
`0x00246860` preenche um vetor na pilha EE que `0x00234B00`
encaminha ao contexto da câmera. Os blocos Win64 usam esses
mesmos offsets e o endereço de contexto de quatro bytes.

Na atualização dos lutadores, `0x0024F8CC` passa o ponto usado pela
câmera para `0x002D6AC0`. O registro original tem passo `0x40`, três
vetores em `+0x00/+0x10/+0x20`, flags em `+0x30` e o dono em `+0x34`.
O leitor `0x002D6BB0` publica esses pontos via `0x00234BE0` e a câmera
do modo 8 os consome em `0x002368FC`. O layout Win64 anterior
gravava os vetores a partir de `+0x40`, deixando os pontos do primeiro
registro zerados. Os callbacks agora preservam o passo e a ordem
do registro EE. A rotina `0x00233EB0` também preserva a cópia dos
25 campos da configuração usada por esse modo de câmera.
O rastreio de `0x00234BE0` confirmou duas posições distintas com
as coordenadas dos lutadores em ambos os cenários. A captura
`work/gs-validation-battle-camera-stage06/countdown.png` mostra
os dois modelos separados no enquadramento da contagem de `0x06`.
Em `work/gs-validation-battle-camera-stage05-full/after-countdown.png`,
ambos aparecem em posições distintas no quadro do “Fight” em `0x05`.
O rastreio dessa execução registrou a mudança de X do slot 0 e da
matriz da câmera após Direita, seguida da entrada na ação `0x1000`
ao receber Quadrado. A captura durante o golpe não mostra o P1.
Essa passagem confirma a execução do comando, com visibilidade do
modelo durante o golpe e acerto no adversário ainda por verificar.

No teste em `work/gs-validation-battle-after-attack/`, após a
fase `01` do combate, Direita alterou X e Cima alterou Z no
ator do slot 0. Quadrado chegou de `0x00274F0C` a `0x002600F0`
com a ação `0x1000`. Ela apareceu em `ator+0x27A` e terminou
pela chamada em `0x00261A0C`. O callback `0x002615C0` mantém
os argumentos do ELF, e `0x00277150` lê o endereço EE em
`ator+0x294` com a largura de quatro bytes. Na mesma sessão,
o menu original chamou `0x0024A080` com os valores de 0 a 6.
Em `work/gs-validation-battle-camera-queue/`, a RAM confirmou
que o ator adversário mudou de `-1` para `1` após a seleção de 6.

A compilação Win64 com o ELF local passou no teste de inicialização.
O teste de quadros registrou 60 passos EE e 30 submissões por registro.

### Desempenho e comandos na cena `0x0F`

O GS do Win64 agrupa primitivas em arrays de vértices por estado de desenho.
Passes que leem o destino ou dividem o teste de alpha em dois lotes compartilham
uma submissão quando os retângulos das primitivas estão separados. O VU1
entrega os quadwords do XGKICK em trechos contíguos e separa o pacote na
volta da memória VU1. A fila de VIF1 conserva a ordem e a contagem dos
quadwords para a leitura no próximo quadro.

O cache de texturas/CLUTs persiste entre quadros e verifica as revisões
dos blocos de VRAM usados por cada imagem. A seleção de `FRAME_1` e
`FRAME_2` conserva alvos em texturas OpenGL. A leitura de volta considera
os blocos swizzled que a textura, a CLUT ou a transferência acessa. A
cópia integral PSMCT32 entre alvos residentes de mesmo passo pode ficar
na GPU. Sobreposições e transferências parciais continuam usando a
representação compartilhada da VRAM.

A medição local usou o ELF `SCPS_151.19`, uma cópia do cartão e
uma Radeon 780M. Cada linha mede 60 intervalos entre inícios de
quadros, após cinco quadros com o bloqueio de combate zerado na
contagem da arena. A coluna GS mede a chamada de submissão no host
e inclui esperas do driver. Nos diagnósticos que fixam o sorteio
da arena, a entrada nos menus e a confirmação da etapa foram feitas
pelos comandos do jogo. As seleções de lutador variaram entre sessões.

| Arena e versão | FPS médio | Mediana do quadro | P95 do quadro | Mediana da submissão GS |
| --- | ---: | ---: | ---: | ---: |
| `0x0C`, linha de base | 1,63 | 611,15 ms | 630,30 ms | 601,92 ms |
| `0x0C`, cache de textura e arrays | 7,76 | 129,32 ms | 132,85 ms | 121,79 ms |
| `0x0C`, com alvos e composição residentes na GPU | 12,42 | 80,16 ms | 86,65 ms | 74,02 ms |
| `0x05`, com alvos e composição residentes na GPU | 11,82 | 84,94 ms | 92,76 ms | 76,69 ms |

Os rastreios estão em `work/gs-validation-fps-before-retry/`,
`work/gs-validation-fps-after-stage0c/`, `work/gs-validation-fps-final-stage0c/`
e `work/gs-validation-fps-final-stage05-retry/`. O ganho observado no
cenário `0x0C` nessa comparação chega a 7,6 vezes. O orçamento de
16,67 ms por quadro ainda está fora do resultado medido. Nos últimos
60 quadros do combate ativo em `0x05` (quadros 2890–2949), a média
foi de 11,96 FPS, com mediana de 83,21 ms e P95 de 93,99 ms.

Em `0x05`, a primeira execução encerrou ao tentar despachar a entrada
`0x00271AC0` pelo Triângulo. O trecho de 16 bytes no ELF prepara
`a1=0x0C`, `a2=0` e `a3=0` e salta para `0x00271AD0`, com a
última atribuição no delay slot. A geração dos blocos locais agora
inclui essa entrada. Na repetição, o Triângulo publicou `0x00000010`,
o ator entrou em `0x1005` e o laço continuou até o fim da captura.

| Ação em `0x05` | Evidência observada |
| --- | --- |
| Cruz, pulo | A RAM registrou o comando de combate `0x40` e a ação `0x0005`. O Y permaneceu próximo de zero na amostra. O pulo visível segue sem confirmação. |
| Direção dupla e R2 | Os eventos chegaram à RAM. O ator permaneceu no mesmo XYZ durante esses comandos, com dash e esquiva pendentes de confirmação. |
| Quadrado e Triângulo | A sequência publicou `0x80` e `0x10`. A captura e a RAM mostram a ação de Triângulo `0x1005`. O Quadrado isolado já havia acionado `0x1000` na sessão anterior. O encadeamento completo continua em aberto. |
| Círculo e R1 | A RAM registrou `0x20` e `0x400` durante `0x1005`. A ativação de especial ou Bankai segue pendente. |
| Colisão, dano e efeitos | O ensaio manteve os lutadores em plataformas separadas e a barra adversária permaneceu cheia. O acerto, a redução de HP na RAM e os efeitos de ataque seguem em aberto. |
| Câmera | Durante o movimento, a posição X de P1 e a matriz de câmera mudaram na RAM. P1 ficou visível na captura de Triângulo e deixou de aparecer em `camera-left.png`. O acompanhamento sem perder o modelo segue em aberto. |

Para a entrada no Versus, o comando real de Círculo confirmou o item
`0x02` de Luta Livre. No ELF, `0x001EB2E8` chama `0x001B3FA0`
com a cena `0x05`. A execução saiu do menu com modo 2 e abriu a
seleção de equipes com as colunas A–D e o aviso de ingresso de P2,
P3 e P4 pelo Start. O registro de RAM e a captura estão em
`work/gs-validation-fps-versus-second/`.


Com os quatro slots XInput simulados, a tecla Start em P2–P4 registrou
as bordas `0x0008` no EE. Depois de confirmar as equipes A–D, o Start
de P1 abriu a seleção de personagens. Círculo confirmou cada personagem,
a seleção de fase e as regras. A cena `0x0F` registrou os quatro
pares slot/participante `0/0`, `1/1`, `2/2` e `3/3`. Na arena
`0x06`, os quatro atores chegaram à ação `0x001E` com a atualização
`0x00251540` instalada. As capturas e a RAM estão em
`work/gs-validation-fps-versus-start/` e
`work/gs-validation-fps-versus-confirmed/`.

O primeiro ensaio de quatro jogadores parou em `0x0030F9B0` com
um endereço inválido durante `0x00303B90`. O callback prepara vetores
na pilha EE. Seus auxiliares `0x002F95A0` e `0x002F9F80` gravam
endereços e links com `sw`, inclusive em `+0x00/+0x04/+0x08`
no primeiro e no registro de `0x30` bytes no segundo. Os três
trechos entram na geração local. No despacho de ação em
`0x00252E00`, as entradas `0x001F30D0` e `0x0018A380` também
passaram a usar os seus dois comandos originais, `jr ra` e `nop`.
O depurador localizou a falha `0xC0000409` em `0x002D7D10`: a
versão nativa chamava `0x00149D00` sem os argumentos do ELF. O
trecho local preserva os registradores e a leitura de `+0x04` com
`lw`. Em outro teste, `0x002D2FE0` lia o endereço da matriz em
`ator+0x290` com a largura de ponteiro do host. O trecho original
usa `lw` e passa `endereço+0x10` em `t0` para `0x0027DDD0`.
Com esse ajuste, os quatro atores chegaram à ação `0x0001` na
contagem de `0x06`. O ensaio está em
`work/gs-validation-fps-versus-matrix/`. O despacho seguinte
expôs a ausência de `0x00122BA8`, que calcula a raiz no VU0, lê
Q e devolve o resultado em `f0`. O gerador local inclui o trecho
`0x00122BA8–0x00122BC8`.

As sondagens locais confirmaram a composição, texturas de formatos
cruzados, alpha e oito combinações de PSMT4/PSMT8, CLUT de 16/32 bits
e CSM1/CSM2. O teste de CLUT confirmou retenção com CLD 0 e 4 no mesmo
CBP e recarga incondicional com CLD 1. O teste de VIF1 enfileirado
entregou cinco quadwords PATH1 e dez PATH2 em cada repetição, com
`(80, 100, 116, 64)` no pixel de blend. Uma sondagem separada
confirmou a ordem dos quadwords quando o XGKICK cruza o fim da
memória VU1.

No caminho de efeitos de `0x00231DF0`, o ELF carrega o dono com
`lw`, soma `0x28C` antes da busca `0x00149BF0` e passa o
resultado em `t0` para `0x0027DDD0`. O bloco local mantém essa
chamada e usa a entrada EE de escala de matriz `0x00124180`.

A entrega foi recompilada com
`.\scripts\build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19`.
O teste de ABI e o smoke test passaram. O teste de quadros da
inicialização registrou 60 passos EE e 30 submissões por registro,
em 1,012 s.

Na última execução do Versus em `0x06`, os quatro participantes
chegaram à contagem `0x0A`. O despacho encerrou no quadro 2446,
quando `0x0030F9B0`, alcançado por `0x0024F580`, devolveu
um ponteiro sem endereço EE válido. Os quatro controles simulados
foram comprovados na entrada e na seleção. O combate ativo com
quatro jogadores e o teste com controles físicos seguem pendentes.
O registro está em `work/gs-validation-fps-versus-registered-effects/`.


### Contato com o chão e retorno de recursos em Versus

No ELF, o callback `0x0024F580` chama `0x002508C0` em
`0x00250154`. Essa rotina prepara `a0 = ator + 0x28C` nas
quatro buscas `0x00149D00` em `0x00250B58`, `0x00250C18`,
`0x00250C80` e `0x00250D40`. O recurso de matrizes é lido com
`lw` em `ator+0x290`. O índice seleciona registros de `0x40`
bytes. O rascunho nativo passava o início do ator nas buscas.
Na RAM do ensaio com quatro lutadores, `ator+0x00` encadeava
o ator seguinte. A leitura desse link como referência do arquivo
alimentava dados alheios à tabela de recursos em `0x0030F9B0`.
Uma execução registrou a base `0x014849A0`, índice 5 e o
deslocamento `0xBEBC74DA`. O endereço calculado está fora da RAM
EE. Os quatro atores já tinham endereço EE válido.

O gerador Win64 usa o intervalo `0x002508C0–0x00250DD4` do ELF,
incluindo o delay slot do retorno. O acesso de `0x0030F9B0` no
host lê o contador de 16 bits em `+0x00` e uma entrada de 32 bits
em `+0x04 + 4 × índice`. A soma segue a largura de `addu` e é
mapeada para RAM EE antes de devolver um ponteiro ao adaptador.
O teste de ABI cobre entrada ausente, deslocamento fora da RAM,
deslocamento negativo válido e o alias KSEG0.

Os intervalos `0x0030EAC0–0x0030ECBC` e `0x0030F290–0x0030F4B8`
também usam os blocos do ELF. Eles leem endereços de quatro bytes
e gravam registros de pose com passo `0x20`. Em `0x0030EAC0`,
as coordenadas de entrada vêm de registros de `0x14` bytes.
Na mesma contagem, `0x00122BA8` usa `VSQRT` e `VWAITQ`,
lê Q com `cfc2 v0,vi22` em `0x00122BB8` e copia o resultado
para `f0`. O backend Win64 expõe Q nessa leitura.

Também foi corrigida a construção do efeito em `0x00303AA0`.
O ELF reserva um registro de `0x68` bytes em `0x0013F9F0`.
Publica endereços EE com `sw` em `+0x4C`, `+0x50` e
`+0x54`, seguidos pelos campos de 32 bits até `+0x64`.
O rascunho Win64 alinhava o primeiro ponteiro nativo em `+0x50`
e deixava `+0x4C` vazio. O callback `0x00303D30` lê esse slot
em `0x00303DB4` antes de chamar `0x002D7D10`. O código
gerado passa a usar `0x00303AA0–0x00303B4C` do ELF.

O ensaio de Treinamento também expôs um ponteiro de lista inválido
em `0x00312470`. O callback `0x00294A10` agora segue o intervalo
`0x00294A10–0x00294ABC` do ELF. Ele copia quatro quadwords
de `objeto+0x30` (um endereço carregado com `lw`) para a matriz em
`objeto+0x40`, atualiza a translação e passa `objeto+0x14` à
entrada EE existente `0x003131F0`. Isso evita a leitura nativa
dos links de quatro bytes como ponteiros Win64.

### Visibilidade de P1 em movimento

Em Treinamento na arena `0x05`, a base do modelo de P1 tinha
determinante zero enquanto a câmera e XYZ continuavam a acompanhar
o ator. Os eixos X e Z da matriz em `recurso+0x10` estavam zerados.
A RAM registrou `0x7FC00000` nos três componentes em
`ator+0x110`. A captura de pilha local na primeira gravação
identificou o callback nativo `0x00273BD0`, entre o cálculo do
produto escalar em `0x00122C80` e a consulta `0x002599A0(ator, 0x100)`.

Em `0x00273C64`, o ELF inicializa o vetor temporário em `sp+0x70`
com X e Z lidos da pilha em `+0x90` e `+0x98`. Os três floats
chegam em `f12–f14`. A normalização abaixo retorna o comprimento
em `f0`. Em `0x00273D04–0x00273D24`, o ELF grava X, Y e Z em
`ator+0x110`, `+0x114` e `+0x118` e normaliza o vetor no lugar.
O rascunho passava palavras inteiras para o inicializador,
interpretava o retorno da normalização como inteiro e lia Z de
uma variável de pilha separada sem inicialização. O gerador Win64
usa o corpo original de `0x00273BD0–0x00273EF8`. A correção atua
antes da montagem das matrizes de desenho.

### Perfil do GS e do VU1

`PC_BATTLE_PROFILE=1` registra o intervalo entre quadros, a
duração do callback EE no host e o tempo de submissão do GS.
A leitura de uma região de 128×128 de PSMCT32 chegou a 58 ms no
ensaio diagnóstico de `0x06`. A duração inclui a espera pelas
operações OpenGL anteriores.

As áreas inicializadas dos alvos estreitos agora limitam as
interseções de VRAM. Os dois alvos de 128 pixels do passe de efeitos
podem permanecer em texturas residentes. A amostragem de um alvo
ativo em PSMCT32 usa uma cópia na GPU para preservar os pixels
anteriores ao desenho. O decodificador reaproveita o buffer de
texturas e evita reenviar estados e uniforms iguais ao OpenGL.
O VU1 decodifica os pares no upload MPG. Pares com imediato, NOP
inferior ou espera de Q/P dispensam a restauração de registradores
que só é necessária quando as duas instruções têm efeitos. No Win64,
as operações aritméticas do VU1 com máscaras XYZ ou XYZW podem
usar SSE2. O teste diferencial local usou 500 mil pares de
operandos com casos de zero com sinal, saturação e subnormais.
Comparou resultados de vetor, MAC e STATUS entre as duas rotas.
A fila VIF1 retém a capacidade do buffer depois de entregar os
quadwords ao GS.


### Validação local da rodada

Versus na arena `0x06` chegou a `combat_phase=01`, com quatro
slots XInput simulados. A RAM registrou movimento de P1, P2 e P3
e a ação `0x1000` de P4. As capturas `positions-before.png` e
`approach-p1.png` mostram os quatro modelos antes e durante o
deslocamento. De uma captura à outra, P1 mudou orientação sem
perder os eixos horizontais da matriz. O vetor em `ator+0x110`
passou de aproximadamente `(1, 0, 0,001)` a
`(0,184, 0, -0,983)`, com norma próxima de 1. As entradas
de menu, confirmação e início de combate passaram pelo fluxo
EE. O diagnóstico de arena fixou somente a saída do sorteio.
Rastreio em `work/gs-validation-round-next-walk-versus-06/`.

O Treinamento em `0x05` também chegou à fase ativa e completou
o ensaio após a correção de `0x00294A10`. P1 apareceu em
`camera-left.png` e `camera-right.png`, com `X` passando de
`-24,150` para `10,949` na RAM EE e o vetor de direção finito
nas duas capturas. Rastreio em
`work/gs-validation-round-next-walk-training-retry-05/`.

Em outra execução de Versus `0x06`, P1 entrou na sequência
`0x0005 → 0x0006 → 0x0008` após Cruz, com posição vertical
próxima de `-0,001`. O R1 levou P1 a `0x000A`, sem deslocamento
nas amostras do dash. Quadrado entrou em `0x1000` após a
aproximação, e as capturas mantiveram as barras de HP cheias.
Pulo visível, dash efetivo, combo, especial/Bankai e redução
de HP na RAM EE seguem sem confirmação. Rastreio em
`work/gs-validation-round-next-hit-versus-06/`.

| Amostra de 60 quadros | FPS médio | Mediana do quadro | P95 do quadro | Mediana da submissão GS |
| --- | ---: | ---: | ---: | ---: |
| Treinamento `0x0C`, referência anterior desta seção | 12,42 | 80,16 ms | 86,65 ms | 74,02 ms |
| Treinamento `0x0C`, residência e estado OpenGL atualizados | 16,96 | 58,74 ms | 67,29 ms | 52,00 ms |
| Versus ativo `0x06`, quatro jogadores | 9,96 | 99,59 ms | 112,49 ms | 90,26 ms |

Os personagens diferem entre as execuções de Treinamento.
Em execução instrumentada separada de `0x0C`, a mediana do VU1
foi 21,75 ms para 6.170 execuções de microprograma por quadro,
excluindo o tempo no consumidor GIF. A leitura de volta no GS
teve mediana de 9,22 ms distribuída em três chamadas. No Versus
com quatro lutadores e SSE2, a amostra correspondente registrou
36,14 ms no VU1 e 7,00 ms em leituras. Os tempos incluem o custo
da instrumentação e a leitura de volta inclui espera pelo driver.
O orçamento de 16,67 ms segue em aberto.

Os testes locais de TOP, CLIP, OPMSUB, WAITQ e XGKICK na virada da
memória passaram. O GS passou nas sondagens de composição,
alpha, CLUT e amostragem de dois alvos estreitos adjacentes.
A última confirmou a orientação dos texels e a cópia de leitura
quando o alvo também recebe o desenho.

A compilação final com
`.\scripts\build_pc_win64.ps1 -ElfPath .\work\elf\SCPS_151.19`
passou no teste de ABI e no smoke test. O `--frame-test`
completou 60 quadros em 1,013 s, com 60 passos EE e submissões
30/30 no teste de inicialização.

No controle sem entrada com o executável final e uma cópia do
mesmo cartão, a tarefa de título `0x001B3890` chegou à fase `2`
e ficou nela até o fim da janela de 24 s. Nas duas execuções de Treinamento em
Aleatório com entrada real, Círculo levou o alvo a `0x0F`, mas
o processo encerrou com `0xC0000005` durante o carregamento em
`0x00242AF0`, antes da contagem. Uma seleção manual chegou à
arena `0x04` e à fase `08`. Nessa execução, `0x00303D30`
alcançou `0x00145960` com o endereço fora da RAM `0xBF800000`.
Os registros ficam em
`work/gs-validation-round-next-release-idle/`,
`work/gs-validation-round-next-release-training/`,
`work/gs-validation-round-next-release-training-select/` e
`work/gs-validation-round-next-release-training-05/`.

### Continuação local do diagnóstico de combate e do perfil VU1

A seleção manual de `0x04` entregou Círculo ao seletor, solicitou
a cena `0x0F` e entrou no despacho `0x00242560`. A execução
com LLDB chegou à introdução. Outra execução avançou pela contagem
até `combat_phase=01`. O erro anterior em `0x00145960` com
`0xBF800000` não reapareceu. Os recursos de personagem
carregados diferem dos da execução que falhou. Um segundo
ensaio com LLDB monitorou `__cxa_throw` e também chegou à
fase `01`. Os registros estão em
`work/gs-validation-handoff-arena04/`,
`work/gs-validation-handoff-arena04-play/` e
`work/gs-validation-handoff-exact04/`.

Em outro ensaio, a seleção manual de `0x02` parou no LLDB com
`0xC0000005` em `bleach_pc_ee_bridge_0030E680+81`, após
`0x001B9160`. O host tentou ler oito bytes de um link EE e
formou o endereço `0x02000000000A0064`. No ELF, o byte em
`objeto+0x0B` controla a limpeza da origem. Os slots em
`objeto+0x18` e `objeto+0x1C` são carregados com `lw`.
Em cada lista, um `lw` lê o primeiro nó e outro lê seu
sucessor em `nó+0x00`. O `sw` atualiza o link antes de
`0x00125F20`, que recebe o nó em `a1`. O caminho de destino
termina em `0x00125B50` quando o slot existe. A tabela de
fallback Win64 agora encaminha `0x0030E680–0x0030E73C`
ao intervalo auditado, incluindo o delay slot de retorno.
O rastreio da falha está em
`work/gs-validation-handoff-debug04b/lldb.txt`.

Aleatório confirmou a mesma transição para a cena `0x0F`.
No Treinamento, a seleção sorteou `0x0C` e entrou na fase
`01` com dois lutadores. Esse ensaio está em
`work/gs-validation-handoff-random/`.

Com `PC_BATTLE_PROFILE=1` e `PC_VU_TIMING=1`, `VUPERF`
registra o quadro, o número de execuções, os milissegundos no
VU1 e os milissegundos no consumidor GIF. O modo
`PC_VU_TIMING=programs` acrescenta `VUPROG` por hash da
imagem MPG e endereço de entrada. Uma alteração a qualquer
par carregado invalida o hash. Na amostra de `0x04`, as
entradas `0x042`, `0x074` e `0x018` da imagem
`11B2C10743FF522B` concentraram o maior tempo acumulado.

A decodificação MPG identifica os pares independentes que
podem executar sem salvar e restaurar registradores. As
conversões ITOF e FTOI com XYZ ou XYZW usam SSE2, assim como
ABS nessas máscaras. Pares com dependência continuam a ler o
valor anterior e dão prioridade à escrita superior em lanes
sobrepostas. As sondagens de TOP, CLIP, OPMULA, OPMSUB, WAITQ e
XGKICK passaram. Um teste local de 250 mil iterações com
conversões saturadas e colisões de leitura e escrita produziu
o mesmo digest pelo caminho otimizado e pelo caminho escalar
com preservação de pares.

| Sessão de Treinamento | Quadros | FPS médio | P95 do quadro | Mediana do GS | Mediana do VU1 sem GIF |
| --- | ---: | ---: | ---: | ---: | ---: |
| Arena `0x04`, seleção manual | 60 | 4,47 | 261,73 ms | 223,69 ms | 13,50 ms |
| Arena `0x0C`, Aleatório | 60 | 4,45 | 274,69 ms | 225,46 ms | 12,82 ms |

Essas amostras incluem a instrumentação por programa. Com
apenas o resumo VUPERF e outros personagens, o Treinamento em
`0x04` registrou 18,93 FPS, com P95 de 59,49 ms e medianas
de 46,09 ms no GS e 13,78 ms no VU1. O Versus com quatro
controles XInput simulados chegou a `combat_phase=01` em
`0x04`. Em 60 quadros, registrou 12,94 FPS, P95 de 82,80 ms e
medianas de 69,82 ms no GS e 24,46 ms no VU1 para 11.709
chamadas. O log desse ensaio está em
`work/gs-validation-handoff-four04b/`. O primeiro ensaio
Versus em Aleatório encerrou ainda em `0x00242AF0` durante o
carregamento. A meta de 60 FPS segue aberta.

A compilação local com
`.scriptsuild_pc_win64.ps1 -ElfPath .workelfSCPS_151.19`
passou no teste de ABI e no smoke test. O `--frame-test`
executou 60 passos EE em 1,014 s com 30 submissões por registro.

### Pulo e seleção de animação do ator

O Versus 4P reproduziu a ação `0x0005 → 0x0006 → 0x0008`
com Y no chão. No callback `0x00272C80`, os deslocamentos
em `0x00272EA0–0x00272EA4` e `0x00273114–0x00273118`
isolam o bit `0x02` de `ator+0x48C`. O código Win64
consultava `0x04`. O ramo em `0x002730F0` pula para
`0x00273194` durante a subida, antes da verificação de
pouso. A correção preserva esse ramo e a integração vertical
em `0x00273248–0x00273254`.

Na cena `0x0F` em `0x02`, após a correção do consumo dos
links da lista, a introdução passou pelo ponto da falha
capturada no LLDB e chegou a `combat_phase=01`. A ação
`0x0006` registrou Y de `−0,001` no chão e `−19,761`
no ápice, com velocidade vertical mudando de sinal antes
de retornar a `−0,001` na ação `0x0008`. A captura é
`work/gs-validation-handoff-02-physics-retry/`.

A observação de rigidez durante o movimento levou à inspeção de
`0x0025EE30`. Esse adaptador repassa o seletor de 16 bits
em `a1` e o cursor carregado de `ator+0x294` em `a0`
para `0x0030BA40`. A implementação Win64 chamava o resolvedor
`0x0030BB30` sem argumentos. O adaptador agora repassa o
cursor e o seletor e repete com zero somente quando o resolvedor
retorna `0xFFFFFFFF`. A inicialização também restaura os
dois últimos estados de trilha em `+0x2B/+0x2C` e as
escalas em `+0x54/+0x58`. O callback `0x001E58D0`
repassa o seletor de `cursor+0x04`, conforme o `lhu` do
ELF em `0x001E58EC`. A sonda local resolveu um seletor
válido e confirmou o retorno à entrada zero para outro ausente.
