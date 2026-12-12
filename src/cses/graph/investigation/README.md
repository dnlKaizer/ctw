# Investigation

- **Link:** https://cses.fi/problemset/task/1202/
- **Tópicos:** Graphs, Shortest Path, Dijkstra, DP
- **Ideia central:** Dado um grafo direcionado com $n$ vértices, $m$ arestas e pesos positivos, calcular para os caminhos de menor custo de $1$ até $n$: (1) o custo mínimo, (2) a quantidade de caminhos mínimos módulo $10^9 + 7$, (3) o menor número de arestas em um caminho mínimo e (4) o maior número de arestas em um caminho mínimo.
- **Insight:** Como os pesos são positivos, o algoritmo de Dijkstra processa os vértices em ordem crescente de distância, formando um DAG implícito de caminhos mínimos. Assim, podemos manter os vetores de DP `cnt` (contagem de caminhos), `mn` (mínimo de arestas) e `mx` (máximo de arestas) e atualizá-los diretamente durante o relaxamento das arestas: se `d + w < dist[v]`, sobrescrevemos os valores de `v` a partir de `u` e inserimos `v` na fila; se `d + w == dist[v]`, acumulamos `cnt[v]` (mod $10^9+7$) e atualizamos `mn[v]` e `mx[v]` sem precisar reinserir `v` na fila.
- **Complexidade:** Tempo $O((n + m) \log m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Usar `long long` (`LINF`) para as distâncias e pesos. Descartar entradas obsoletas da `priority_queue` com `if (dist[u] < d) continue;` e aplicar `% MOD` ao acumular `cnt[v]`.