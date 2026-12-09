# Shortest Routes I

- **Link:** https://cses.fi/problemset/task/1671/
- **Tópicos:** Graphs, Shortest Path, Dijkstra
- **Ideia central:** Dado um grafo direcionado com $n$ vértices, $m$ arestas e pesos não negativos, calcular a menor distância do vértice $1$ até cada um dos vértices $1, \dots, n$.
- **Insight:** Como todos os pesos das arestas são positivos ($\ge 1$), o algoritmo de Dijkstra com fila de prioridade mínima (`priority_queue` com `greater`) encontra as menores distâncias a partir do vértice $1$. A cada retirada da fila, descartamos entradas desatualizadas (`if (d > dist[u]) continue;`) e relaxamos as arestas de saída de `u`.
- **Complexidade:** Tempo $O((n + m) \log m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Usar `long long` para as distâncias e pesos (`LINF`), pois a soma dos pesos ao longo de um caminho pode ultrapassar $2^{31} - 1$. Além disso, a verificação `if (d > dist[u]) continue;` é essencial para evitar TLE quando o mesmo vértice é inserido múltiplas vezes na `priority_queue`.