# Dynamic Range Minimum Queries

- **Link:** https://cses.fi/problemset/task/1649/
- **Tópicos:** Segment Tree, Range Queries, RMQ
- **Ideia central:** Dado um array de $n$ inteiros, processar $q$ operações: (1) atualizar o valor na posição $k$ para $u$; (2) determinar o menor valor no intervalo $[a, b]$.
- **Insight:** Usar uma Segment Tree 1-indexada em que cada nó armazena o mínimo do seu intervalo $[l, r]$. Na consulta, retornamos `INF` para intervalos disjuntos e `seg[p]` quando $[l, r] \subseteq [a, b]$; na atualização pontual, descemos até a folha correspondente e recalculamos os mínimos na volta da recursão.
- **Complexidade:** Tempo $O(n + q \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Alocar `4 * MAX` para a Segment Tree. `INF = 0x3f3f3f3f` ($\approx 1.06 \cdot 10^9$) é suficiente como elemento neutro do `min`, pois $x_i, u \le 10^9$.