# Flight Discount

- **Link:** https://cses.fi/problemset/task/1195/
- **Tópicos:** Graphs, Shortest Path, Dijkstra, DP
- **Ideia central:** Dado um grafo direcionado com $n$ vértices, $m$ arestas e pesos positivos, encontrar o menor custo para ir do vértice $1$ até o vértice $n$ podendo reduzir pela metade ($\lfloor w / 2 \rfloor$) o peso de no máximo uma aresta do caminho.
- **Insight:** Modelamos o problema como um grafo de estados (ou Dijkstra com 2 camadas): `dist[0][u]` representa a menor distância até `u` sem ter usado o cupom de desconto, e `dist[1][u]` representa a menor distância até `u` já tendo usado o cupom. Ao relaxar uma aresta $(u, v)$ de peso $w$, podemos mantê-la no mesmo estado (`i -> i` com custo `w`) ou, se `i == 0`, aplicar o desconto (`0 -> 1` com custo `w / 2`).
- **Complexidade:** Tempo $O((n + m) \log m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Usar `long long` (`LINF`) para as distâncias e pesos.