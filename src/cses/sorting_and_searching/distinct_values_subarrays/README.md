# Distinct Values Subarrays

- **Link:** https://cses.fi/problemset/task/3420/
- **Tópicos:** Two Pointers, Sliding Window, Data Structures
- **Ideia central:** Dado um array de $n$ inteiros, contar quantos subarrays contíguos possuem todos os seus elementos distintos.
- **Insight:** Mantemos uma janela deslizante `(l, r]` sem repetições e um `map<int, int>` (`occ`) com a última posição (indexada em 1) em que cada valor apareceu. Ao processar o elemento na posição `r`, atualizamos `l = max(l, occ[c])` para excluir qualquer ocorrência repetida anterior e atualizamos `occ[c] = r`. Todos os subarrays terminados em `r` que começam após `l` são válidos, somando exatamente `r - l` à resposta.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para `ans`, pois o número total de subarrays pode chegar a $\frac{n(n+1)}{2} \approx 2 \cdot 10^{10}$. Usar `map` em vez de `unordered_map` evita colisões de hash no CSES.