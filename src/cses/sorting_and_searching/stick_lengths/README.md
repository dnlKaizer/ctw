# Stick Lengths

- **Link:** https://cses.fi/problemset/task/1074/
- **Tópicos:** Sorting, Prefix Sums, Math
- **Ideia central:** Dados $n$ comprimentos $p_i$, encontrar um valor alvo $x$ que minimize o custo total $\sum_{i=1}^n |p_i - x|$.
- **Insight:** O valor ótimo $x$ sempre coincide com um dos elementos do array (especificamente a mediana). Ordenando o vetor e calculando as somas de prefixo, podemos testar cada $p_i$ como alvo em $O(1)$: o custo dos elementos à esquerda é $p_i(i - 1) - \text{pref}[i - 1]$ e o dos elementos à direita é $(\text{pref}[n] - \text{pref}[i]) - (n - i)p_i$.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para os comprimentos, somas de prefixo e resposta, pois o custo total pode ultrapassar o limite de `int`. Como `p[0] = 0` e todos os valores de entrada são positivos, `sort(all(p))` mantém o índice `0` na primeira posição.