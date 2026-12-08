# Round Trip

- **Link:** https://cses.fi/problemset/task/1669/
- **Tópicos:** Graphs, DFS, Cycle Detection
- **Ideia central:** Dado um grafo não direcionado com $n$ vértices e $m$ arestas, encontrar qualquer ciclo simples (com pelo menos 3 vértices) e imprimir o número de vértices e a sequência do ciclo (começando e terminando no mesmo vértice), ou imprimir `IMPOSSIBLE` caso o grafo seja acíclico.
- **Insight:** Em um grafo não direcionado, uma DFS encontra um ciclo sempre que visita um vizinho `v` que já foi visitado (`parent[v] != 0`) e não é o pai imediato de `u` (`v != p`). Guardando `s = v` e `e = u` e usando o vetor `parent` (que também serve como marcador de visitado), reconstruímos o ciclo subindo de `e` até `s` pelos predecessores. A DFS iterativa (`dfs_st` com `deque`) evita estourar a pilha de recursão em grafos profundos.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** O grafo pode ser desconexo, portanto é necessário iniciar a DFS a partir de cada vértice ainda não visitado (`parent[u] == 0`), e ignorar a aresta de volta para o pai imediato (`v == p`) para não confundir uma aresta bidirecional com um ciclo.