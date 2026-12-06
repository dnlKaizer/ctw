# Building Teams

- **Link:** https://cses.fi/problemset/task/1668/
- **Tópicos:** Graphs, Bipartite, BFS
- **Ideia central:** Dado um grafo não direcionado com $n$ vértices e $m$ arestas, atribuir cada vértice a um de dois grupos (`1` ou `2`) de forma que nenhuma aresta conecte dois vértices do mesmo grupo, ou imprimir `IMPOSSIBLE` caso não seja possível.
- **Insight:** O problema equivale a verificar se o grafo é bipartido (2-colorível). Para cada componente conexa ainda não visitada, iniciamos uma BFS atribuindo a cor `0` ao vértice inicial e alternando as cores dos vizinhos com `team[u] ^ 1`. Se encontrarmos alguma aresta ligando dois vértices com a mesma cor (`team[v] == team[u]`), o grafo possui um ciclo ímpar e é impossível.
- **Complexidade:** Tempo $O(n + m)$, Espaço $O(n + m)$
- **Pontos de atenção:** O grafo pode ser desconexo, portanto é necessário rodar a BFS a partir de cada vértice ainda não colorido (`team[i] == -1`). Ao imprimir, somar `1` à cor (`team[i] + 1`) para sair no formato `1` e `2`.