# Monsters

- **Link:** https://cses.fi/problemset/task/1194/
- **Tópicos:** Graphs, BFS, Shortest Path
- **Ideia central:** Dado um grid $n \times m$ com paredes (`#`), células livres (`.`), um jogador (`A`) e múltiplos monstros (`M`), determinar se o jogador consegue alcançar alguma borda do grid sem nunca ocupar uma célula ao mesmo tempo que (ou depois de) um monstro, e imprimir um caminho válido (`YES`, comprimento e direções `U`, `D`, `L`, `R`) ou `NO`.
- **Insight:** Simulamos uma BFS simultânea (multi-source) colocando os monstros `M` na frente da fila (`dq.push_front`) e o jogador `A` atrás (`dq.push_back`). Como os monstros expandem antes em cada nível de distância, qualquer célula alcançável por um monstro em $\le t$ passos já estará marcada como `'M'` antes que `A` possa usá-la no passo $t$. Assim, basta verificar ao retirar `A` da fila se `(i, j)` já está em uma borda (`i == 0 || i == n-1 || j == 0 || j == m-1`) e reconstruir o caminho via `parent`.
- **Complexidade:** Tempo $O(n \cdot m)$, Espaço $O(n \cdot m)$
- **Pontos de atenção:** Processar os monstros antes de `A` na `deque` garante que `A` nunca visite uma célula alcançada simultaneamente por um monstro. Caso `A` já comece na borda, a condição de parada é satisfeita imediatamente com caminho de tamanho `0`.