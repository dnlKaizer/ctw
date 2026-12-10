# Flight Routes

- **Link:** https://cses.fi/problemset/task/1196/
- **Tópicos:** Graphs, Shortest Path, Dijkstra
- **Ideia central:** Dado um grafo direcionado com $n$ vértices, $m$ arestas com pesos positivos e um inteiro $k$ ($k \le 10$), encontrar os comprimentos das $k$ menores rotas do vértice $1$ até o vértice $n$ em ordem crescente (podendo haver ciclos ou rotas repetidas com mesmo custo).
- **Insight:** Generalizamos o algoritmo de Dijkstra mantendo um contador `freq[u]` de quantas vezes o vértice `u` já foi retirado da `priority_queue`. Como os pesos são positivos, as retiradas de um vértice ocorrem em ordem não decrescente de distância; portanto, só precisamos processar cada vértice no máximo $k$ vezes (`if (freq[u] >= k) continue;`). As $k$ primeiras vezes que o vértice $n$ é retirado da fila correspondem exatamente às $k$ menores rotas.
- **Complexidade:** Tempo $O(k \cdot (n + m) \log(k \cdot m))$, Espaço $O(k \cdot m + n)$
- **Pontos de atenção:** Usar `long long` para as distâncias e pesos. Parar imediatamente quando `ret.size() == k` e só inserir `v` na fila se `freq[v] < k` para evitar trabalho desnecessário.