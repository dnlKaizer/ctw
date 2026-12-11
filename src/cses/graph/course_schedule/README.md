# Course Schedule

- **Link:** https://cses.fi/problemset/task/1679/
- **Tópicos:** Graphs, Topological Sort, DFS
- **Ideia central:** Dado um grafo direcionado com $n$ vértices e $m$ arestas $(u, v)$ representando pré-requisitos ($u$ deve aparecer antes de $v$), encontrar uma ordenação topológica válida dos $n$ vértices, ou imprimir `IMPOSSIBLE` caso exista algum ciclo.
- **Insight:** Executamos uma DFS com 3 estados (`0` = não visitado, `1` = na pilha de recursão, `2` = finalizado). Se encontrarmos uma aresta para um vértice com `state[v] == 1`, há um ciclo e a ordenação é impossível. Caso contrário, ao finalizar todos os dependentes de `u` (`state[u] = 2`), inserimos `u` no início de um `deque` (`order.push_front(u)`), garantindo que todo pré-requisito apareça antes de seus dependentes.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Rodar a DFS para todos os vértices ainda não visitados (`state[i] == 0`), pois o grafo pode ser desconexo. Nenhum outro caso de borda especial.