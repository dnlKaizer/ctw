# Two Sets II

- **Link:** https://cses.fi/problemset/task/1093/
- **Tópicos:** Dynamic Programming, Knapsack, Combinatorics, Number Theory
- **Ideia central:** Dado um inteiro $N$, contar de quantas formas é possível dividir os números de $1$ a $N$ em dois conjuntos de soma igual, imprimindo a resposta módulo $10^9 + 7$.
- **Insight:** Seja $S = \frac{N(N+1)}{2}$ a soma de $1$ a $N$. Se $S$ for ímpar, a resposta é imediatamente $0$. Caso contrário, cada conjunto deve somar exatamente $S/2$, reduzindo o problema a contar quantos subconjuntos de $\{1, \dots, N\}$ somam $S/2$. Como cada partição é contada duas vezes (um conjunto e seu complemento), a resposta final é esse total dividido por $2$. Modelamos uma DP de mochila 0/1 `dp[i][j]` que representa o número de formas de obter soma $j$ usando números de $1$ a $i$, com caso base `dp[i][0] = 1` e transição `dp[i][j] = (dp[i-1][j] + dp[i-1][j-i]) % MOD` (quando $i \le j$). Como cada linha depende apenas da anterior, reduzimos para um vetor 1D `dp[j]` percorrendo $j$ de forma decrescente. Por fim, como o resultado é módulo $10^9 + 7$, a divisão por $2$ é feita multiplicando pelo inverso modular de $2$.
- **Complexidade:** Tempo $O(N^3)$, Espaço $O(N^2)$
- **Pontos de atenção:** Tratar o caso em que $N(N+1)/2$ é ímpar (resposta `0`); percorrer `j` em ordem decrescente na versão 1D para não reutilizar o mesmo elemento; usar o inverso modular de `2` (exponenciação binária, `inv(2)`) em vez de divisão inteira comum por causa do módulo $10^9 + 7$.
