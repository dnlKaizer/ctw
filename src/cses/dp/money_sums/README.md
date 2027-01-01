# Money Sums

- **Link:** https://cses.fi/problemset/task/1745/
- **Tópicos:** Dynamic Programming, Knapsack
- **Ideia central:** Dado um conjunto de $N$ moedas com valores $x_1, x_2, \dots, x_N$, determinar a quantidade e listar em ordem crescente todas as somas positivas distintas que podem ser formadas usando cada moeda no máximo uma vez.
- **Insight:** Podemos utilizar uma DP booleana `coins[s]` para todos os valores de $0$ até a soma total $S = \sum x_i$, onde `coins[s] = true` indica que a soma $s$ é alcançável. Inicializamos `coins[0] = true` e, para cada moeda $c$, percorremos $s$ de $S$ até $c$ em ordem decrescente: se `coins[s - c]` for verdadeiro, marcamos `coins[s] = true`. Como a iteração é decrescente, cada moeda é considerada no máximo uma vez (problema da mochila 0/1). Por fim, coletamos todos os índices $i \ge 1$ marcados como `true`.
- **Complexidade:** Tempo $O(N \cdot S)$, Espaço $O(S)$
- **Pontos de atenção:** O laço interno deve ser percorrido em ordem decrescente (`s` de `max_sum` até `c`) para garantir que a mesma moeda não seja reutilizada na mesma soma; não incluir a soma `0` na resposta final.
