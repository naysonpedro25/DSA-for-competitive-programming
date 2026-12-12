# aggressive-cows

- **Código:** [binary-search/aggressive-cows.cpp](../binary-search/aggressive-cows.cpp)
- **Data:** 2026-06
- **Tempo:** ?
- **Resultado:** com dica
- **Problema:** colocar C vacas em N baias (posições dadas) maximizando a menor distância entre duas vacas.

## Primeira leitura
Sabia que era busca binária (estava na pasta), mas não sabia **sobre o quê** buscar.
Pensei em buscar posição/índice das baias.

## O que aconteceu
- Não sabia como verificar se um `mid` funcionava. A IA disse que a verificação era um guloso.
- Não percebi que o `mid` **é a própria resposta** (a distância mínima).

## A ideia que resolve
**Gatilho:** "maximizar o mínimo" → busca binária no valor da resposta.
Ordena as baias. Busca binária em `d`. `ok(d)`: põe a primeira vaca na primeira baia e cada
próxima na primeira baia a distância ≥ `d`; funciona se couberem C vacas.
`ok` é T T T F F F → resposta é o maior `d` verdadeiro.

## Bugs e WAs
- `hi` = maior elemento; o certo é `a[n-1] - a[0]` (baias ordenadas).
- Comparei `count` com `3` em vez de `c` (sobrou do exemplo).

## Da próxima vez
- "Maximizar o mínimo" / "minimizar o máximo" → busca binária na resposta, com `ok(x)` guloso.
- Antes de codar: escrever `ok(x)` em português e justificar `lo` e `hi`.
- Nenhum número do exemplo no código: procurar por constantes antes de enviar.
