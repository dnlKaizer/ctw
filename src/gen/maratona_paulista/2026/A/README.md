# A - After em Campinas

- **Link:** https://codeforces.com/gym/106598/problem/A
- **Tópicos:** Binary Search, Implementation
- **Ideia central:** Dadas $N$ baladas com valor de entrada $C_i$ e estilo musical $S_i$ (em ordem não crescente de $C_i$) e $Q$ grupos com orçamento máximo $D_i$ e estilo musical rejeitado $O_i$, determinar o índice (1-based) da primeira balada que cada grupo pode entrar, ou $-1$ caso não exista nenhuma válida.
- **Insight:** Como cada grupo rejeita no máximo um estilo musical, podemos pré-computar, para cada balada $i$, o índice da próxima balada com um estilo musical diferente. Como o array está em ordem não crescente de preço, essa próxima balada terá obrigatoriamente custo menor ou igual ao da balada $i$, permanecendo válida para o orçamento do grupo. Fazemos esse pré-processamento percorrendo o vetor de trás para frente e guardando a última transição de estilo encontrada. Para cada consulta, basta fazer uma busca binária (`lower_bound` com `greater<int>()`) para achar a primeira balada com $C_j \le D_i$: se $S_j \neq O_i$, a resposta é $j + 1$; caso contrário, a resposta é a próxima balada de estilo diferente pré-computada.
- **Complexidade:** Tempo $O(N + Q \log N)$, Espaço $O(N)$
- **Pontos de atenção:** Utilizar `greater<int>()` no `lower_bound` porque as entradas estão em ordem não crescente; imprimir os índices em base 1; retornar `-1` se `idx == N` ou se todas as baladas a partir de `idx` possuírem o mesmo estilo rejeitado.
