# Collecting Numbers II

- **Link:** https://cses.fi/problemset/task/2217/
- **Tópicos:** Implementation, Data Structures
- **Ideia central:** Dada uma permutação de $\{1, \dots, n\}$ e $m$ operações de troca (`swap`) entre duas posições $i$ e $j$, calcular após cada troca quantas passadas da esquerda para a direita são necessárias para coletar os números em ordem crescente de $1$ até $n$.
- **Insight:** O número de passadas é $1 + \sum_{k=1}^{n-1} [\text{pos}(k) > \text{pos}(k+1)]$. Ao trocar os valores $c_i$ e $c_j$ nas posições $i < j$, apenas os pares adjacentes envolvendo $c_i$ e $c_j$ (isto é, $(c_i-1, c_i)$, $(c_i, c_i+1)$, $(c_j-1, c_j)$ e $(c_j, c_j+1)$) podem mudar sua ordem relativa. Assim, atualizamos `ans` em $O(1)$ por troca verificando a posição dos vizinhos no intervalo $(i, j)$ e tratando à parte o caso em que $|c_i - c_j| = 1$.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n)$
- **Pontos de atenção:** Garantir `i < j` (fazendo `if (i > j) swap(i, j)`) e evitar contagem dupla quando $|c_i - c_j| = 1$ (usando as flags `ci_cj` e `cj_ci`), além de usar sentinelas `occ[0] = -INF` e `occ[n+1] = INF`.