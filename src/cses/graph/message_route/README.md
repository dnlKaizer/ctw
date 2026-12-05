# Message Route

- **Link:** https://cses.fi/problemset/task/1667/
- **Tópicos:** Graphs, BFS, Shortest Path
- **Ideia central:** Dado um grafo não direcionado com $n$ vértices e $m$ arestas de custo unitário, encontrar o menor caminho (em número de vértices) do vértice $1$ até o vértice $n$, ou imprimir `IMPOSSIBLE` caso não exista.
- **Insight:** Como todas as arestas têm peso unitário, uma busca em largura (BFS) a partir do vértice $1$ encontra o caminho mínimo até $n$. Mantendo um vetor de predecessores `p` (com `p[1] = 0` e os demais não visitados com `-1`), reconstruímos o caminho de $n$ até $1$ seguindo os pais e invertendo o vetor ao final.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Nenhum.