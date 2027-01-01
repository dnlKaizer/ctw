# Removal Game

- **Link:** https://cses.fi/problemset/task/1097/
- **Tópicos:** Dynamic Programming, Games, Prefix Sums
- **Ideia central:** Dado um array $x$ de $N$ inteiros e dois jogadores que agem alternadamente removendo o primeiro ou o último elemento da lista e somando-o à própria pontuação, determinar a maior pontuação possível para o primeiro jogador assumindo que ambos jogam de forma ótima.
- **Insight:** Definimos uma DP de intervalo `dp[l][r]` representando a maior pontuação que o jogador atual pode obter no subarray $[l, r]$. Os casos base são `dp[i][i] = x[i]` (subarrays de tamanho $1$). Mantemos também um vetor de soma de prefixos `pref` 1-indexado para calcular rapidamente a soma de qualquer intervalo $[l, r]$ como `pref[r+1] - pref[l]`. Iterando por tamanho de intervalo crescente, a transição é `dp[l][r] = sum - min(dp[l+1][r], dp[l][r-1])`, pois o jogador atual fica com toda a soma do intervalo menos a melhor pontuação que o oponente consegue no intervalo restante. A resposta final é `dp[0][n-1]`.
- **Complexidade:** Tempo $O(N^2)$, Espaço $O(N^2)$
- **Pontos de atenção:** Necessidade de `long long` para `dp` e `pref`, pois $-10^9 \le x_i \le 10^9$ e $N \le 5000$ (a soma pode ultrapassar o limite de `int`).
