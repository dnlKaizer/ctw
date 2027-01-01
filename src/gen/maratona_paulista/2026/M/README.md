# M - Multipalavra

- **Link:** https://codeforces.com/gym/106598/problem/M
- **Tópicos:** Strings, Greedy, Math
- **Ideia central:** Dadas duas strings $s$ e $t$ e dois inteiros não negativos $p$ e $q$, comparar lexicograficamente as strings $s^p t^q$ e $t^q s^p$, imprimindo `<`, `=` ou `>`.
- **Insight:** Se $p = 0$ ou $q = 0$, as duas strings são trivialmente iguais. O mesmo ocorre se uma string for potência (repetição exata) da outra, ou seja, $s^k = t$ ou $t^k = s$. Caso contrário, a primeira diferença entre $s^p t^q$ e $t^q s^p$ ocorre dentro de no máximo duas ocorrências da maior string, tornando desnecessário construir as strings inteiras. Basta concatenar a maior string com a próxima ocorrência (ela mesma se seu expoente for $> 1$, ou a outra string se for $= 1$) e construir a outra string até atingir pelo menos esse tamanho, comparando as duas resultantes.
- **Complexidade:** Tempo $O(|s| + |t|)$, Espaço $O(|s| + |t|)$
- **Pontos de atenção:** Tratar os casos de borda $p = 0$, $q = 0$, uma string ser múltipla da outra (`contains()`), e o expoente igual a $1$ ao formar a segunda metade da string maior.
