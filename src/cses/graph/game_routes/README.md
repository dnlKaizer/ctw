# Game Routes

- **Link:** https://cses.fi/problemset/task/1681/
- **Tópicos:** Graphs, DP, Topological Sort, DAG
- **Ideia central:** Dado um grafo direcionado acíclico (DAG) com $n$ vértices e $m$ arestas, contar quantos caminhos distintos existem do vértice $1$ até o vértice $n$, módulo $10^9 + 7$.
- **Insight:** Como o grafo é um DAG, podemos calcular a programação dinâmica em ordem topológica (algoritmo de Kahn): definimos `dp[u]` como o número de caminhos de $1$ até `u`, inicializando `dp[1] = 1` e os demais com `0`. Ao processar cada vértice `u` na fila e percorrer suas arestas $(u, v)$, somamos `dp[v] = (dp[v] + dp[u]) % MOD`. Ao final, a resposta é `dp[n]`.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Inserir todos os vértices com `deg[i] == 0` na fila inicial de Kahn (não apenas o vértice `1`) para que os graus de entrada dos vértices alcançáveis a partir de `1` cheguem a `0`; os vértices não alcançáveis a partir de `1` terão `dp[u] = 0` e não afetarão a soma. Aplicar `% MOD` a cada transição.