# Building Roads

- **Link:** https://cses.fi/problemset/task/1666/
- **Tópicos:** Graphs, DSU
- **Ideia central:** Dado um grafo não direcionado com $n$ vértices e $m$ arestas, determinar o número mínimo de novas arestas necessárias para tornar o grafo conexo e listar um conjunto válido dessas arestas.
- **Insight:** Se o grafo possui $C$ componentes conexas, precisamos de exatamente $C - 1$ arestas para conectá-las. Usando um DSU (Disjoint Set Union) com *path compression* e *union by size*, unimos as arestas iniciais mantendo `comp` (o número de componentes, inicializado em $n$). Depois, imprimimos `comp - 1` e percorremos os vértices de $1$ a $n$: sempre que um vértice $i$ não estiver na mesma componente do vértice $1$, imprimimos a aresta `(last, i)` e os unimos.
- **Complexidade:** Tempo $O((n + m) \cdot \alpha(n))$, Espaço $O(n)$
- **Pontos de atenção:** Atualizar `last = dsu.find(last)` após cada união (ou comparar `dsu.find(i) == dsu.find(1)`) porque a raiz da componente pode mudar com *union by size*.