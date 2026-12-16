# 2294C - Double Split Experiment

- **Link:** https://codeforces.com/contest/2294/problem/C
- **Tópicos:** Math, Prefix Sums, Data Structures
- **Ideia central:** Dado um array $a$ de $n$ inteiros, contar o número de pares $(i, j)$ com $1 \le i < j < n$ que particionam $a$ em 3 subarrays contíguos não vazios satisfazendo $(a_1 + \dots + a_i) \cdot (a_{j+1} + \dots + a_n) = a_{i+1} + \dots + a_j$.
- **Insight:** Usando somas de prefixo $p$ (com $S = p[n]$), a condição torna-se:

$$
\begin{aligned}
p[i] \cdot (S - p[j]) &= p[j] - p[i] \\
S \cdot p[i] - p[i] \cdot p[j] &= p[j] - p[i] \\
p[i](S + 1) &= p[j](p[i] + 1) \\
p[i](S + 1) + (S + 1) &= p[j](p[i] + 1) + (S + 1) \\
(p[i] + 1)(S + 1) - p[j](p[i] + 1) &= S + 1 \\
(p[i] + 1)(k - p[j]) &= k \quad (\text{onde } k = S + 1)
\end{aligned}
$$

Para cada $j$ de $1$ a $n - 1$, mantemos um `map<ll, int>` com a frequência dos $p[i]$ anteriores ($1 \le i < j$). Se $k - p[j] \neq 0$, só há solução se $k$ for divisível por $(k - p[j])$, somando `cnt[k / (k - p[j]) - 1]`; se $k - p[j] = 0$, só há solução quando $k = 0$ (ou seja, $p[j] = 0$ com $j - 1$ opções).
- **Complexidade:** Tempo $O(n \log n)$ por caso de teste, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para $p$, $k$ e `ans`. Tratar o caso de divisão por zero (`k - p[j] == 0`) separadamente e usar `map` em vez de `unordered_map` para evitar colisões de hash.