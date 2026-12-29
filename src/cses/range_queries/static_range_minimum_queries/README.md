# Static Range Minimum Queries

- **Link:** https://cses.fi/problemset/task/1647/
- **Tópicos:** Sparse Table, Range Queries, RMQ
- **Ideia central:** Dado um array estático de $n$ inteiros, responder a $q$ consultas pedindo o menor valor no intervalo $[a, b]$.
- **Insight:** Usar uma Sparse Table (`dp[k][i]` representa o menor valor no intervalo $[i, i + 2^k - 1]$). Inicializamos `dp[0][i] = a[i]` e calculamos `dp[k][i] = min(dp[k-1][i], dp[k-1][i + (1 << (k-1))])`. Como `min` é uma operação idempotente, cada consulta $[a, b]$ (0-indexada) é respondida em $O(1)$ escolhendo o maior $k$ tal que $2^k \le b - a + 1$ e retornando `min(dp[k][a], dp[k][b - (1 << k) + 1])`.
- **Complexidade:** Tempo $O(n \log n + q)$, Espaço $O(n \log n)$
- **Pontos de atenção:** Converter os índices das consultas de 1-indexados para 0-indexados (`a--; b--;`). `std::bit_width` (C++20) é usado com cast para `unsigned` para obter $K$ e $k = \lfloor \log_2(b - a + 1) \rfloor$. Poderia ser resolvido com SegTree também, mas preferi usar um algoritmo mais simples.