# Aggressive Cows (SPOJ AGGRCOW)

> Exemplo preenchido a partir do comentário que você deixou em
> `binary-search/aggressive-cows.cpp`.

- **Link:** https://www.spoj.com/problems/AGGRCOW/
- **Data:** 2026-06
- **Origem:** lista de busca binária (já sabia o assunto)
- **Rating:** ~1500
- **Tempo:** ?
- **Resultado:** com dica

## Primeira leitura
Vi que era busca binária porque estava na pasta, mas não sabia **sobre o quê**
buscar. Pensei em buscar posição/índice das baias.

## O que aconteceu
- Não sabia como verificar se um `mid` funcionava. A IA disse que a verificação
  era um greedy: coloca a primeira vaca na primeira baia e cada próxima na
  primeira baia a distância ≥ `mid`.
- Não percebi que o `mid` **é a própria resposta** (a distância mínima), como
  na maioria dos problemas de busca na resposta.

## A ideia que resolve
Busca binária na distância mínima `d`. `ok(d)` = consigo colocar C vacas
gulosamente com distância ≥ d. `ok` é T T T F F F → pego o maior `d` verdadeiro.

## Bugs e WAs
- `fim` = maior elemento; o certo é a distância entre a primeira e a última baia
  (ordenadas).
- Comparei `count` com `3` em vez de `c` (sobrou do exemplo).

## Da próxima vez
"Maximizar o mínimo" ou "minimizar o máximo" → busca binária **no valor da
resposta**. Antes de codar, escrevo `ok(x)` em português e os limites `lo`/`hi`
justificados.
