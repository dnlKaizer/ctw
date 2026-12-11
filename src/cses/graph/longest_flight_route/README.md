# Longest Flight Route

- **Link:** https://cses.fi/problemset/task/1680/
- **Tópicos:** Graphs, DP, Topological Sort, DAG
- **Ideia central:** Dado um grafo direcionado acíclico (DAG) com $n$ vértices e $m$ arestas, encontrar o caminho com o maior número de vértices partindo do vértice $1$ até o vértice $n$, imprimindo a quantidade de vértices e o caminho (ou `IMPOSSIBLE` caso não exista caminho).
- **Insight:** Como o grafo é um DAG, podemos processar os vértices em ordem topológica usando o algoritmo de Kahn (`queue` com graus de entrada `deg`). Inicializando `dist[1] = 1` e os demais vértices com `-INF`, relaxamos cada aresta $(u, v)$ fazendo `dist[v] = max(dist[v], dist[u] + 1)` sempre que `u` for alcançável (`dist[u] != -INF`), e salvamos `parent[v] = u` para reconstruir o caminho de $n$ até $1$ ao final.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Todos os vértices com grau de entrada `0` devem ser inseridos na fila inicial de Kahn (não apenas o vértice `1`), para que os graus de entrada dos vértices alcançáveis a partir de `1` cheguem a `0` corretamente; porém, só propagamos `dist` quando `dist[u] != -INF`.