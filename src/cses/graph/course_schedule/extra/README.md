# Course Schedule

- **Link:** https://cses.fi/problemset/task/1679/
- **Tópicos:** Graphs, Topological Sort, Priority Queue
- **Ideia central:** Dado um grafo direcionado com $n$ vértices e $m$ arestas $(u, v)$, encontrar uma ordenação topológica válida dos $n$ vértices, ou imprimir `IMPOSSIBLE` caso exista algum ciclo.
- **Insight:** Usando o algoritmo de Kahn, calculamos o grau de entrada (`deg[v]`) de cada vértice e inserimos em uma `priority_queue` todos os vértices com `deg[i] == 0`. A cada passo, removemos um vértice `u` da fila, decrementamos `cnt` e reduzimos o grau de entrada de seus vizinhos (`--deg[v] == 0`), inserindo os que zerarem. Se ao final `cnt > 0`, o grafo possui um ciclo (`IMPOSSIBLE`).
- **Complexidade:** Tempo $O((n + m) \log n)$, Espaço $O(n + m)$
- **Pontos de atenção:** Nenhum.