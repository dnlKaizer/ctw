# 2295D - Big Jumps

- **Link:** https://codeforces.com/contest/2295/problem/D
- **Tópicos:** Strings, Combinatorics, Math
- **Ideia central:** Partindo de $(0, 0)$, no instante $i$ ($0 \le i < n$) marcamos o ponto atual e saltamos $2^i$ unidades na direção $s_i \in \{\text{L, R, U, D}\}$. Contar quantas vezes, durante os saltos, passamos por cima de algum ponto marcado anteriormente (sem contar as extremidades do salto).
- **Insight:** Como $2^i > \sum_{j=0}^{i-1} 2^j$, qualquer salto de tamanho $2^i$ é estritamente maior que a soma de todos os saltos anteriores. Por isso, ao mudar de eixo (horizontal $\leftrightarrow$ vertical), nunca mais cruzamos pontos de eixos anteriores, e dentro de um mesmo eixo só passamos por cima dos `curr` pontos marcados no segmento contínuo atual quando invertemos a direção (`c != last`), momento em que somamos `curr` à resposta.
- **Complexidade:** Tempo $O(n)$ por caso de teste, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para `curr` e `ans`, pois a soma pode atingir $O(n^2)$.