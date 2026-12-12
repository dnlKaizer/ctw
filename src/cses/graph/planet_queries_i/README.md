# Planet Queries I

- **Link:** https://cses.fi/problemset/task/1750/
- **Tópicos:** Graphs, Binary Lifting, DP, Functional Graph
- **Ideia central:** Dado um grafo funcional direcionado com $n$ vértices (cada vértice possui exatamente 1 aresta de saída) e $q$ consultas $(x, k)$, determinar em qual vértice se chega após dar exatamente $k$ passos a partir de $x$.
- **Insight:** Aplicamos *binary lifting* com DP: como $2^{30} > 10^9$, pré-computamos `up[j][i]` (o vértice alcançado a partir de `i` após $2^j$ passos) para $0 \le j \le 30$. Inicializamos `up[0][i] = t[i]` e usamos a recorrência `up[j][i] = up[j-1][up[j-1][i]]`. Para cada consulta $(x, k)$, decompomos $k$ em binário e pulamos `x = up[p][x]` para cada bit ativo de $k$.
- **Complexidade:** Tempo $O((n + q) \log k_{\max})$, Espaço $O(n \log k_{\max})$
- **Pontos de atenção:** Declarar `up[31][MAX]` com o índice da potência na primeira dimensão melhora a localidade de cache durante o pré-processamento. Além disso, `k` pode ser `0` (caso em que `jump(x, 0)` retorna `x` corretamente).