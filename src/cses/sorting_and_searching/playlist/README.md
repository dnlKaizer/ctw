# Playlist

- **Link:** https://cses.fi/problemset/task/1141/
- **Tópicos:** Two Pointers, Sliding Window, Data Structures
- **Ideia central:** Dado um array de $n$ inteiros, encontrar o comprimento do maior subarray contíguo composto apenas por elementos distintos.
- **Insight:** Mantemos uma janela deslizante `[l, r]` (indexada em 1) sem elementos repetidos e um `map<int, int>` (`last`) com a última posição vista de cada valor. Ao ler o elemento na posição `r`, atualizamos `l = max(l, last[c] + 1)` para avançar o início da janela caso `c` já esteja nela, atualizamos `last[c] = r` e tomamos o máximo de `r - l + 1`.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `l = max(l, pos + 1)` garante que `l` nunca recue para trás de outra repetição anterior. Como a indexação é em 1, o valor padrão `0` do `map` funciona naturalmente para elementos inéditos (`pos + 1 = 1`). Usar `map` em vez de `unordered_map` evita colisões de hash no CSES.