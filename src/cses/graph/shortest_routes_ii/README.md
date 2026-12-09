# Shortest Routes II

- **Link:** https://cses.fi/problemset/task/1672/
- **Tópicos:** Graphs, Shortest Path, Floyd-Warshall
- **Ideia central:** Dado um grafo não direcionado com $n$ vértices ($n \le 500$), $m$ arestas com pesos positivos e $q$ consultas, responder para cada consulta $(u, v)$ qual é a menor distância entre $u$ e $v$ (ou `-1` se não houver caminho).
- **Insight:** Como $n \le 500$ e há muitas consultas ($q \le 10^5$), podemos pré-computar a menor distância entre todos os pares de vértices usando o algoritmo de Floyd-Warshall em $O(n^3)$ e responder cada consulta em $O(1)$.
- **Complexidade:** Tempo $O(n^3 + q)$, Espaço $O(n^2)$
- **Pontos de atenção:** Usar `long long` (`LINF`) para as distâncias, tomar `min(dist[u][v], d)` na leitura das arestas (pois podem existir arestas paralelas entre o mesmo par de vértices) e inicializar `dist[i][i] = 0`.