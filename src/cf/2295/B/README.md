# 2295B - Banana Boxes

- **Link:** https://codeforces.com/contest/2295/problem/B
- **Tópicos:** Greedy, Implementation
- **Ideia central:** Dada uma permutação $p$ de $\{1, \dots, n\}$ representando a quantidade de bananas em cada caixa, calcular a distância total percorrida por um macaco que começa na caixa `1` e sempre vai até a caixa com a maior quantidade restante de bananas até zerar todas.
- **Insight:** Armazenamos a posição de cada valor em um vetor `idx[v] = i`. Em seguida, simulamos os deslocamentos de $v = n$ até $1$ somando `abs(curr - idx[v])` e atualizando `curr = idx[v]`.
- **Complexidade:** Tempo $O(n)$ por caso de teste, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para `ans`, pois a soma das distâncias pode chegar a $O(n^2)$ e ultrapassar o limite de `int`.