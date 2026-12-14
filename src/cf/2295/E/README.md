# 2295E - Division Path

- **Link:** https://codeforces.com/contest/2295/problem/E
- **Tópicos:** DP, Grid, Number Theory
- **Ideia central:** Dados $n$ números da forma $a_i = 2^{x_i} \cdot 3^{y_i}$, onde existe uma aresta direcionada $i \to j$ se $a_i$ é divisível por $a_j$, encontrar o comprimento (número de vértices) do maior caminho simples no grafo.
- **Insight:** $a_i = 2^{x_i} 3^{y_i}$ é divisível por $a_j = 2^{x_j} 3^{y_j}$ se e somente se $x_i \ge x_j$ e $y_i \ge y_j$. Assim, um caminho simples no grafo corresponde a uma sequência não crescente em ambas as coordenadas $(x, y)$ (podendo visitar múltiplos pontos com a mesma coordenada). Modelando em um grid `dp[x][y]` com a contagem de pontos em cada `(x, y)` e acumulando `dp[x][y] += max(dp[x-1][y], dp[x][y-1])`, a resposta é `dp[mx][my]`.
- **Complexidade:** Tempo $O(n + \text{mx} \cdot \text{my})$ por caso de teste, Espaço $O(\text{mx} \cdot \text{my})$
- **Pontos de atenção:** Nenhum.