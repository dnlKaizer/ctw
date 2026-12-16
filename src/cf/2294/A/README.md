# 2294A - Domino String

- **Link:** https://codeforces.com/contest/2294/problem/A
- **Tópicos:** Strings, Greedy
- **Ideia central:** Dada uma string $s$ de tamanho $n$, podemos remover $s_{i+1}$ sempre que $s_i \neq s_{i+1}$. Encontrar o menor comprimento possível da string após aplicar essa operação quantas vezes quisermos.
- **Insight:** O primeiro caractere $s_0$ nunca pode ser removido, nem os caracteres iguais a $s_0$ que formam o prefixo contínuo inicial. Assim que encontramos o primeiro caractere diferente de $s_0$, ele pode ser usado para apagar todos os caracteres iguais a $s_0$ à sua direita (ou ser apagado pelo caractere anterior caso seja diferente), permitindo remover tudo após o prefixo inicial de caracteres iguais a $s_0$. Portanto, a resposta é simplesmente o comprimento do prefixo de caracteres iguais a $s_0$.
- **Complexidade:** Tempo $O(n)$ por caso de teste, Espaço $O(n)$
- **Pontos de atenção:** Nenhum.