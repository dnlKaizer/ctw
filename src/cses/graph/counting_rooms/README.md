# Counting Rooms

- **Link:** https://cses.fi/problemset/task/1192/
- **Tópicos:** Graphs, BFS
- **Ideia central:** Dado um grid $n \times m$ composto por células livres (`.`) e paredes (`#`), contar quantos componentes conexos de células livres (conectadas ortogonalmente) existem.
- **Insight:** Percorremos o grid célula por célula; sempre que encontramos uma célula livre (`.`), iniciamos uma BFS a partir dela marcando todas as células alcançáveis do mesmo componente como visitadas (`#`) e incrementamos o contador de salas.
- **Complexidade:** Tempo $O(n \cdot m)$, Espaço $O(n \cdot m)$
- **Pontos de atenção:** Marcar a célula como visitada (`vis[ni][nj] = '#'` ) no momento em que ela é inserida na fila, evitando que a mesma célula seja enfileirada múltiplas vezes.