# Grafo de chamadas da entrada EE

A entrada `0x00100008` chama `0x00100200` em `0x001001B8`. O laço principal fica dentro de `0x00100200`. Sua primeira instrução está em `0x00100720`, a chamada ao despachante de quadro `0x0012ABD0` está em `0x001007EC` e a aresta de retorno está em `0x001007FC`. O *delay slot* em `0x00100800` grava o contador incrementado. O retorno do despachante em `0x0012B638` permite que o laço externo avance para o próximo quadro.

```text
0x00100008  Entrada EE
  ├─ 0x001124A8  Inicialização de runtime
  ├─ 0x00109860  FlushCache
  └─ 0x00100200  Bootstrap IOP e EE
       └─ 0x00100720  Início da iteração
            ├─ 0x00125820  Espera ou consulta de semáforo
            ├─ 0x0012FDC0 → 0x0012FE20  Entrada de controle
            ├─ 0x0013EF50  Despacho por registros
            ├─ 0x0012B670  Preparação de estado
            └─ 0x0012ABD0  Despacho de quadro
                 └─ 0x0012B4DC  Chamada indireta dos callbacks da fila
            0x001007FC → 0x00100720
```

## Evidência e escopo

O cruzamento usou os 7.126 registros de `work/function_inventory.tsv`, as visualizações existentes em `src/modules/` e o disassembly R5900 do ELF local `SCPS_151.19` PT-BR pré-widescreen. Seu SHA-256 confere com [config/target.json](../config/target.json). Os pontos de chamada são endereços de instrução no ELF. A ordem abaixo segue o endereço de cada instrução. As condições de controle podem pular ou repetir chamadas, e as threads executam em paralelo.

O recorte inclui as arestas diretas da entrada, do bootstrap, do laço externo e do despachante de quadro. Inclui também os destinos indiretos gravados no despachante e os ramos auxiliares documentados. Os nomes abaixo descrevem os papéis observados. As fronteiras conservam o estado de revisão do inventário. A análise é estática.

## Entrada e inicialização

Os syscalls em `0x00100178` e `0x00100194` configuram a thread principal e o heap. As chamadas seguintes no corpo de entrada são:

| Ponto | Destino | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x00100198` | `0x001124A8` | — |
| `0x001001A0` | `0x00109860` (FlushCache) | — |
| `0x001001B8` | `0x00100200` (bootstrap) | — |
| `0x001001C0` | `0x00112890` (salto para a saída se o bootstrap retornar) | — |

O veneer `0x001001C8` também salta para a saída. Os traços de runtime e IOP, incluindo o carregamento de LIBSD.IRX, estão no [mapa do executável](EXECUTABLE_MAP.md).

As sequências a seguir enumeram os alvos de `jal` no bootstrap até `0x00100720`. O travessão nas tabelas indica ausência de fonte na árvore de módulos local.

| Ponto ou faixa no chamador | Destinos em ordem | Fontes em `src/modules/` |
| --- | --- | --- |
| `0x0010020C–0x00100280` | `0x00113830 → 0x0010BE28 → 0x00113D08 → 0x00111898 → 0x00111860 → 0x00113830 → 0x0010BE28 → 0x00113D08 → 0x0010D658 → 0x00110448` | — |
| `0x00100294–0x001004D4` | `0x00111398` em dez pontos de carga de módulos IOP | — |
| `0x00100504–0x0010052C` | `0x00101CF8 → 0x00101DC8 → 0x00101858 → 0x001010D8 → 0x001009A8` | [0x00101DC8](../src/modules/system/unassigned/func_00101DC8.ee.cpp) |
| `0x001005BC–0x001005F0` | `0x00100808 → 0x00107520 → 0x001094D0 → 0x00109470 → 0x001256B0 → 0x00125728` | — |
| `0x00100600–0x00100698` | `0x00125820 → 0x00125DA0 → 0x00125820 → 0x00131A10 → 0x00125820 → 0x0012C170 → 0x00125820 → 0x00114590 → 0x00138460 → 0x00125820 → 0x00137C30 → 0x00125820 → 0x00132A80 → 0x00125820` | — |
| `0x001006A8–0x00100718` | `0x00125820` três vezes `→ 0x00131440 → 0x00125820 → 0x00317EE0 → 0x00125820 → 0x00125820 → 0x0013F330 → 0x0023B720` | [0x00317EE0](../src/modules/system/unassigned/func_00317EE0.ee.cpp) |

## Iteração do laço externo

| Ponto | Destino | Comportamento observado |
| --- | --- | --- |
| `0x0010072C`, `0x00100754`, `0x00100770` | `0x00125820` | Consulta ou espera do semáforo. O callee chama `PollSema` em `0x00125848` quando `a1 == 0` e `WaitSema` em `0x00125834` quando `a1 != 0`. |
| `0x00100788` | `0x00125870` | Lê o contador em `0x0034988C`. |
| `0x001007A0` | `0x00125D20` | Atualiza o estado de temporização. |
| `0x001007A8` | `0x0012FDC0` | Alcança o caminho de entrada `0x0012FE20`. |
| `0x001007BC`, `0x001007C4`, `0x001007CC` | `0x00138100 → 0x001327A0 → 0x00137B60` | Grupo condicional. A comparação em `0x001007B4` pode saltar para `0x001007D8`. |
| `0x001007D8`, `0x001007E0`, `0x001007EC` | `0x0013EF50 → 0x0012B670 → 0x0012ABD0` | Despacho por registros, preparação e despacho de quadro. |

Nenhum alvo direto desta tabela possui fonte em `src/modules/`.

## Despacho de quadro em `0x0012ABD0`

As 26 instruções `jal` no corpo do despachante têm 20 destinos distintos. Os pontos estão agrupados por destino, em ordem da primeira chamada.

| Destino direto | Pontos de chamada | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x0012C0C0` (seleção de registro de buffer) | `0x0012ABF0` | — |
| `0x0012F390` | `0x0012AC38` | — |
| `0x0012E8A0` | `0x0012AC4C` | — |
| `0x0012E890` | `0x0012AC58` | — |
| `0x0012E880` | `0x0012AC64` | — |
| `0x00135DD0` | `0x0012ACD0`, `0x0012ACFC`, `0x0012B510`, `0x0012B584` | — |
| `0x00136290` | `0x0012ACD8` | — |
| `0x00135F80` | `0x0012ACE0` | — |
| `0x00135D90` | `0x0012ACEC`, `0x0012AD38` | — |
| `0x0012F3E0` | `0x0012ACF4` | — |
| `0x0012F460` | `0x0012AD04` | — |
| `0x002EA610` | `0x0012AF90` | [0x002EA610](../src/modules/system/unassigned/func_002EA610.ee.cpp) |
| `0x0012E960` | `0x0012B144` | — |
| `0x001366D0` | `0x0012B518`, `0x0012B58C` | — |
| `0x00135D10` | `0x0012B524`, `0x0012B598` | — |
| `0x001266C0` (alternativa de modo) | `0x0012B558` | — |
| `0x00126F10` (modo 2) | `0x0012B568` | — |
| `0x00126AD0` (alternativa de modo) | `0x0012B578` | — |
| `0x0012C130` | `0x0012B5C8` | — |
| `0x0012E920` | `0x0012B5D0` | — |

O ponto indireto `0x0012B4DC` (`jalr v0`) tem nove destinos possíveis identificados pelas gravações abaixo.

O ramo em `0x0012AC30` pode pular o despacho e seguir direto para a limpeza em `0x0012B5D8`. O laço interno percorre os registros a partir de `0x003498B0`. Antes do `jalr`, as instruções em `0x0012B4D4` e `0x0012B4D8` leem respectivamente o contexto em `+8` e o endereço do callback em `+4`. Os registros enfileirados e o orçamento verificado em `0x0012B4CC` condicionam a execução. As gravações no campo `+4` demonstram estes destinos possíveis:

| Gravação no registro | Destino | Fonte em `src/modules/` |
| --- | --- | --- |
| `0x0012AD94` | `0x00127700` | — |
| `0x0012AE28` | `0x0012A070` | — |
| `0x0012AEBC` | `0x0012A2E0` | — |
| `0x0012AF50` | `0x00127C50` | — |
| `0x0012AFE8` | `0x002E96A0` | [0x002E96A0](../src/modules/system/unassigned/func_002E96A0.ee.cpp) |
| `0x0012B07C` | `0x0012A560` | — |
| `0x0012B104`, `0x0012B3C0`, `0x0012B448` | `0x0012A960` | — |
| `0x0012B1A0`, `0x0012B228` | `0x0012A950` | — |
| `0x0012B2B0`, `0x0012B338` | `0x0012A940` | — |

Os veneers `0x0012A940`, `0x0012A950` e `0x0012A960` saltam para `0x0012A970` e passam respectivamente 2, 1 e 0 no *delay slot*. A primeira e a segunda entradas e o início compartilhado estão fora do inventário atual. Os alvos indiretos em `0x00137B8C`, `0x0013EFF8`, `0x0013F020`, `0x0013F0C4` e `0x0013F170` dependem de registros em execução e permanecem em aberto.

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

`scripts/auto_grind.ps1 -SomenteScanner` agora exporta 61 endereços
prioritários do recorte em 51 blocos `FUNCTION`. Cada bloco contém os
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

## Pendências na cadeia

Seis dos 136 registros marcados como `engine_review` têm ligação demonstrada com o recorte e carecem de fonte. [Fila de candidatos grandes](PC_PORT.md#unsourced-candidates-over-326-instruction-words)

| Nó pendente | Aresta comprovada | Papel observado |
| --- | --- | --- |
| `0x0012CA80` | `0x00100200 → 0x0012C170` em `0x00100638`, daí `0x0012CA80` em `0x0012C21C` | Inicialização anterior ao laço. |
| `0x0012FE20` | `0x00100200 → 0x0012FDC0` em `0x001007A8`, daí `0x0012FE20` em `0x0012FDE8` | Caminho de entrada que chama rotinas de libpad. |
| `0x00132D00` | `0x00100200 → 0x001327A0` em `0x001007C4`, daí `0x00132D00` em `0x00132940` | Ramo condicional de áudio. |
| `0x0012ABD0` | `0x00100200 → 0x0012ABD0` em `0x001007EC` | Despachante de quadro no caminho recorrente. |
| `0x00127C50` | Gravação em `0x0012AF50`, com despacho indireto em `0x0012B4DC` | Callback condicional que constrói registros por meio de `0x00135DD0` e `0x00136580`. |
| `0x00126F10` | `0x0012ABD0 → 0x00126F10` em `0x0012B568` | Caminho selecionado quando o modo vale 2. |

Os outros 130 registros ficam sem ligação demonstrada com o recorte estático. O fechamento transitivo em direção à lógica de cena e batalha depende dos destinos indiretos ainda em aberto.

