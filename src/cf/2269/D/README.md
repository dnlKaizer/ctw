# 2269D - What a SauSaGe! It's All Meat

- **Link:** https://codeforces.com/contest/2269/problem/D
- **Tópicos:** Bitmasks, Math, Invariant
- **Ideia central:** Dado um array $a$ de $n$ inteiros ($0 \le a_i < 16$) e $q$ atualizações pontuais $(p, x)$, responder inicialmente e após cada atualização qual é o número máximo de elementos divisíveis por 3 que podem ser obtidos aplicando qualquer quantidade de operações, onde cada operação faz $a_i := a_i \oplus (3k)$ e $a_{i+1} := a_{i+1} \oplus (3k)$ para $1 \le k \le 5$.
- **Insight:** Os valores $3k$ para $1 \le k \le 5$ são $\{3, 6, 9, 12, 15\}$, e todos eles possuem quantidade **par** de bits `1` na representação binária (`popcount` par). Como o XOR preserva a paridade do `popcount`, um elemento $a_i$ só pode ser transformado em um múltiplo de $3$ (todos os múltiplos de $3$ em $[0, 15]$ também têm `popcount` par) se ele já começar com `popcount` par (`good[a_i] == true`). Além disso, qualquer elemento com `good[a_i] == true` pode ser levado a um múltiplo de $3$ empurrando o XOR extra para um vizinho, mantendo todos os elementos "bons" como múltiplos de $3$ simultaneamente. Portanto, a resposta em qualquer estado é simplesmente a quantidade de elementos com `good[a_i] == true`, atualizada em $O(1)$ por query.
- **Complexidade:** Tempo $O(n + q)$ por caso de teste, Espaço $O(n)$
- **Pontos de atenção:** Nenhum.