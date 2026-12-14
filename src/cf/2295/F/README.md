# 2295F - Monkey Jumps

- **Link:** https://codeforces.com/contest/2295/problem/F
- **Tópicos:** Graphs, BFS, Sorting, Two Pointers
- **Ideia central:** Dado um grafo não direcionado com $n$ vértices, $m$ arestas e alturas $h_i$, calcular a menor quantidade de saltos do vértice $S$ até cada vértice $i$ (ou `-1` se inalcançável), onde cada salto de custo `1` pode ser: (1) direto de $u$ para $v$ se $h_u \ge h_v$; ou (2) via trampolim $v$ de $u$ para $k$ (existindo $(u, v)$ e $(v, k)$) se $h_u \ge h_v$ e $h_k - h_u \le h_u - h_v$ (isto é, $2h_u \ge h_v + h_k$).
- **Insight:** Para evitar $O(m^2)$ ao iterar sobre os vizinhos $k$ de cada trampolim $v$, ordenamos cada lista de adjacência `adj[i]` pela altura do vizinho e mantemos um ponteiro `ptr[v]` (two pointers). Na BFS, ao processar `u` (que sai da fila em ordem não decrescente de `dist[u]`): percorremos `v` em `adj[u]` até `h[v] > h[u]` (interrompendo o laço); para cada `v` válido, atualizamos `dist[v]` se ainda for `INF` e avançamos `ptr[v]` em `adj[v]` enquanto $2h_u \ge h_v + h_k$, atualizando `dist[k]`. Como `ptr[v]` só avança, cada aresta $(v, k)$ é processada no máximo uma vez por `ptr[v]` ao longo de toda a BFS.
- **Complexidade:** Tempo $O(n + m \log m)$ por caso de teste, Espaço $O(n + m)$
- **Pontos de atenção:** Nenhum.