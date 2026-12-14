# 2295C - Tedious Problem

- **Link:** https://codeforces.com/contest/2295/problem/C
- **Tópicos:** Greedy, Implementation
- **Ideia central:** Dados um array $a$ de $n$ inteiros e um inteiro $x$, escolher para cada $a_i$ uma operação entre manter (`-`, $a_i$), somar $x$ (`+`, $a_i + x$) ou multiplicar por $x$ (`*`, $a_i \cdot x$) de modo que o array resultante fique em ordem não decrescente, ou imprimir `-1` se for impossível.
- **Insight:** Para maximizar as chances de encaixar os próximos elementos, a escolha gulosa ótima em cada posição $i$ é pegar o menor valor possível dentre $\{a_i, a_i + x, a_i \cdot x\}$ que seja $\ge \text{bef}$ (o valor escolhido na posição anterior). Ordenando as 3 opções por valor, pegamos a primeira que satisfaz `val >= bef`.
- **Complexidade:** Tempo $O(n)$ por caso de teste, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para `val` e `bef`, pois `a * x` pode ultrapassar o limite de `int`.