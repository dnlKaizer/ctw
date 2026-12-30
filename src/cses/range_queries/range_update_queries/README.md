# Range Update Queries

- **Link:** https://cses.fi/problemset/task/1651/
- **Tópicos:** Fenwick Tree (BIT), Difference Array, Range Queries
- **Ideia central:** Dado um array de $n$ inteiros, processar $q$ operações: (1) somar $u$ a todos os elementos no intervalo $[a, b]$; (2) consultar o valor atual na posição $k$.
- **Insight:** Combinar um Difference Array com uma Fenwick Tree (BIT) 1-indexada iniciada com zeros. A BIT mantém apenas os incrementos acumulados: na operação 1, fazemos `add(a, u)` e `add(b + 1, -u)`; na operação 2, o valor atual é `a[k] + sum(k)`, onde `sum(k)` retorna a soma de prefixos dos incrementos em $O(\log n)$.
- **Complexidade:** Tempo $O(n + q \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para o array `a`, a `bit` e o valor `u`, pois múltiplos incrementos de até $10^9$ podem gerar valores bem acima do limite de `int`. Quando $b = n$, `add(b + 1, -u)` não entra no loop `for (; i <= n; ...)` e é ignorado com segurança.