# High Score

- **Link:** https://cses.fi/problemset/task/1673/
- **Tópicos:** Graphs, Bellman-Ford, Longest Path
- **Ideia central:** Dado um grafo direcionado com $n$ vértices e $m$ arestas com pesos (podendo ser negativos), encontrar o caminho de maior soma do vértice $1$ até o vértice $n$, ou imprimir `-1` se for possível obter uma pontuação arbitrariamente grande (devido a um ciclo positivo no caminho entre $1$ e $n$).
- **Insight:** Executamos Bellman-Ford maximizando `dist` a partir do vértice $1$ (`dist[1] = 0`, demais `-LINF`). Após $n - 1$ iterações, fazemos mais $n$ iterações para detectar qualquer vértice relaxado (indicando um ciclo positivo alcançável a partir de $1$) e propagar a marcação `cycle[v] = true` pelas arestas alcançáveis. Se ao final `cycle[n]` for verdadeiro, existe um ciclo positivo no caminho até $n$ (`-1`); caso contrário, a resposta é `dist[n]`.
- **Complexidade:** Tempo $O(n \cdot m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Usar `long long` (`-LINF`) para as distâncias e ignorar vértices não alcançáveis a partir de $1$ (`if (dist[u] == -LINF) continue;`) para que ciclos positivos desconexos ou que não levam a $n$ não gerem falso `-1`.