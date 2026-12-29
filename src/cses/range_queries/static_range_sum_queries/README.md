# Static Range Sum Queries

- **Link:** https://cses.fi/problemset/task/1646
- **Tópicos:** Prefix Sums, Range Queries
- **Ideia central:** Dado um array estático de $n$ inteiros, responder a $q$ consultas pedindo a soma dos elementos no intervalo $[a, b]$.
- **Insight:** Utilizar um array de soma de prefixos 1-indexado com `pref[0] = 0`, onde `pref[i]` armazena a soma dos primeiros `i` elementos. Assim, a soma de qualquer intervalo $[a, b]$ é obtida em tempo constante por `pref[b] - pref[a - 1]`.
- **Complexidade:** Tempo $O(n + q)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para o array de prefixos, pois $n \le 2 \cdot 10^5$ e $x_i \le 10^9$ podem gerar somas de até $2 \cdot 10^{14}$, causando overflow em `int`.