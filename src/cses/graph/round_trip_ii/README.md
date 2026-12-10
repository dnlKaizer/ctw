# Round Trip II

- **Link:** https://cses.fi/problemset/task/1678/
- **Tópicos:** Graphs, DFS, Cycle Detection
- **Ideia central:** Dado um grafo direcionado com $n$ vértices e $m$ arestas, encontrar qualquer ciclo direcionado simples (com pelo menos 2 vértices) e imprimir o número de vértices e a sequência do ciclo (começando e terminando no mesmo vértice), ou imprimir `IMPOSSIBLE` caso o grafo seja um DAG.
- **Insight:** Em um grafo direcionado, usamos DFS com 3 estados (`0` = não visitado, `1` = na pilha de recursão atual, `2` = finalizado). Um ciclo direcionado existe se e somente se encontrarmos uma aresta de retorno (*back-edge*) para um vértice `v` com `state[v] == 1`. Guardando `s = v` e `e = u`, reconstruímos o ciclo subindo de `e` até `s` via `parent` e invertendo o vetor resultante para obter a ordem direcionada correta.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Diferente de grafos não direcionados, encontrar um vértice já finalizado (`state[v] == 2`) não forma ciclo (é apenas uma aresta cruzada ou direta), portanto deve ser ignorado. Além disso, é necessário inverter o caminho reconstruído (`reverse(all(path))`) porque `parent` aponta no sentido contrário ao das arestas.