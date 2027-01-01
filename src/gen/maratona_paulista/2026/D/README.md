# D - Desenhando SP

- **Link:** https://codeforces.com/gym/106598/problem/D
- **Tópicos:** Implementation, ASCII Art
- **Ideia central:** Dado um inteiro $N$, desenhar o contorno do estado de São Paulo em ASCII art usando apenas os caracteres espaço, `/`, `\` e `_`, de forma proporcional a $N$ e com exatamente $2N + 1$ linhas.
- **Insight:** Comparando os exemplos para $N = 1$, $N = 2$ e $N = 3$, é possível identificar a fórmula exata de espaços e caracteres de cada parte do desenho: o topo (`N` espaços + `N+1` underlines), as $N-1$ linhas superiores inclinadas, a linha central de dobra, as $N-1$ linhas inferiores inclinadas e a base (`2N` espaços + `\` + `N+1` underlines + `/`).
- **Complexidade:** Tempo $O(N^2)$, Espaço $O(N)$
- **Pontos de atenção:** Nenhuma linha pode terminar com espaços em branco extras; para $N = 1$, os loops das linhas intermediárias não executam.
