# Collecting Numbers

- **Link:** https://cses.fi/problemset/task/2216/
- **Tópicos:** Greedy, Implementation
- **Ideia central:** Dada uma permutação de $\{1, \dots, n\}$, determinar quantas passadas da esquerda para a direita são necessárias para coletar os números em ordem crescente de $1$ até $n$.
- **Insight:** Começamos com $1$ passada (`ans = 1`). Ao ler os elementos da esquerda para a direita e marcar quais já apareceram (`occ[c] = true`), se o número `c` aparece antes de `c - 1` (`!occ[c-1]`), não será possível coletar `c` na mesma passada de `c - 1`, exigindo uma nova passada (`ans++`).
- **Complexidade:** Tempo $O(n)$, Espaço $O(n)$
- **Pontos de atenção:** Inicializar `occ[0] = true` para que o número `1` não incremente `ans` (já que `ans` começa em `1`).