# Distinct Values Subsequences

- **Link:** https://cses.fi/problemset/task/3421/
- **Tópicos:** Combinatorics, Math, Data Structures
- **Ideia central:** Dado um array de $n$ inteiros, contar quantas subsequências não vazias possuem todos os seus elementos distintos, módulo $10^9 + 7$.
- **Insight:** As escolhas para cada valor distinto $v$ presente no array são independentes: se $v$ aparece $f$ vezes, podemos ou não incluí-lo ($1$ opção) ou escolher exatamente uma de suas $f$ ocorrências ($f$ opções), totalizando $f + 1$ escolhas. Pelo princípio multiplicativo, o total de subsequências válidas (incluindo a vazia) é $\prod (f + 1)$, bastando subtrair $1$ ao final para excluir a subsequência vazia.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` nas multiplicações módulo $10^9 + 7$ e fazer `(ans - 1 + MOD) % MOD` para evitar resultado negativo quando `ans == 0`. Usar `map` em vez de `unordered_map` evita colisões de hash no CSES.