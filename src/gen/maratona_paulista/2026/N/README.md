# N - Níveis de reatividade

- **Link:** https://codeforces.com/gym/106598/problem/N
- **Tópicos:** Math, Number Theory, Sortings
- **Ideia central:** Dado um array embaralhado $B$ de $N + 2$ inteiros contendo a soma total $S$ de um array original $A$ (de tamanho $N$), o valor máximo $M$ de $A$ e todos os valores $S - A_i$, descobrir $S$, $M$ e reconstruir $A$ em ordem não decrescente.
- **Insight:** Como $S$ é a soma de todos os elementos não negativos de $A$, ele é obrigatoriamente o maior elemento de $B$. Sabendo $S$, notamos que a soma de todos os elementos restantes de $B$ (exceto $S$) é igual a $(N - 1) \cdot S + M$. Calculando essa soma módulo $S$ a cada iteração (evitando overflow), obtemos $M$ diretamente. Por fim, removendo $S$ e uma ocorrência de $M$ de $B$, cada elemento restante $B_i$ nos dá $A_i = S - B_i$. Como ordenamos $B$ em ordem decrescente antes de percorrer, os valores $S - B_i$ já saem em ordem não decrescente.
- **Complexidade:** Tempo $O(N \log N)$, Espaço $O(N)$
- **Pontos de atenção:** Necessidade de `long long` ($B_i \le 10^{14}$); usar aritmética modular (`% s`) para evitar overflow na soma; tratar os casos de borda $S = 0$ (evita divisão por zero) e $N = 1$ (onde $S = M = A_0$, logo `m % s` daria `0`); usar uma flag para remover apenas uma ocorrência de $M$ quando houver elementos repetidos.
