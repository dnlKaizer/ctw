# Labyrinth

- **Link:** https://cses.fi/problemset/task/1193/
- **Tópicos:** Graphs, BFS, Shortest Path
- **Ideia central:** Dado um grid $n \times m$ com paredes (`#`), células livres (`.`), origem (`A`) e destino (`B`), determinar se existe um caminho de `A` até `B` e, em caso afirmativo, imprimir o menor caminho (seu comprimento e a sequência de direções `U`, `D`, `L`, `R`).
- **Insight:** Como cada passo tem custo unitário, uma busca em largura (BFS) a partir de `A` garante encontrar o caminho mínimo até `B`. Armazenando o predecessor de cada célula visitada em `p`, reconstruímos a sequência de movimentos percorrendo de `B` de volta até `A` e invertendo a string ao final.
- **Complexidade:** Tempo $O(n \cdot m \log(n \cdot m))$ (pelo uso de `map` para predecessores; $O(n \cdot m)$ com matriz), Espaço $O(n \cdot m)$
- **Pontos de atenção:** Marcar `vis[ni][nj] = true` no momento da inserção na fila para evitar enfileirar a mesma célula várias vezes. Ao reconstruir o caminho de trás para frente, inverter a direção (`L`/`R` e `U`/`D`) ou inverter a string ao final.