# Missing Coin Sum

- **Link:** https://cses.fi/problemset/task/2183/
- **Tópicos:** Greedy, Sorting, Prefix Sums
- **Ideia central:** Dado um multiconjunto de $n$ moedas com valores positivos $x_i$, encontrar o menor inteiro positivo que não pode ser formado como soma de um subconjunto dessas moedas.
- **Insight:** Ordenando as moedas em ordem crescente, mantemos o invariante de que com as $i - 1$ primeiras moedas conseguimos formar todas as somas no intervalo $[1, \text{pref}[i-1]]$. Se a próxima moeda $x_i$ for maior que $\text{pref}[i-1] + 1$, existe uma lacuna e o menor valor impossível é $\text{pref}[i-1] + 1$. Caso contrário, o intervalo alcançável se estende para $[1, \text{pref}[i]]$. Se nenhuma lacuna for encontrada, a resposta é $\text{pref}[n] + 1$.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para os valores das moedas, somas de prefixo e resposta, pois a soma total pode ultrapassar $2^{31} - 1$. Como `x[0] = 0` e os valores de entrada são positivos, `sort(all(x))` mantém o índice `0` na primeira posição.