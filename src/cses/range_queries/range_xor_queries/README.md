# Range Xor Queries

- **Link:** https://cses.fi/problemset/task/1650/
- **Tópicos:** Prefix Sums, Bit Manipulation, Range Queries
- **Ideia central:** Dado um array estático de $n$ inteiros, responder a $q$ consultas pedindo o XOR sum dos elementos no intervalo $[a, b]$.
- **Insight:** Como o XOR é associativo e sua própria inversa ($x \oplus x = 0$), podemos manter um array de prefix XOR 1-indexado com `pref[0] = 0` e `pref[i] = pref[i - 1] ^ x`. Assim, o XOR de qualquer intervalo $[a, b]$ é obtido em tempo constante por `pref[b] ^ pref[a - 1]`, pois os elementos fora do intervalo se cancelam.
- **Complexidade:** Tempo $O(n + q)$, Espaço $O(n)$
- **Pontos de atenção:** Usar parênteses em `cout << (pref[b] ^ pref[a - 1]) << endl;`, já que o operador `<<` tem precedência maior que `^`. Como $x_i \le 10^9$, `int` é suficiente.