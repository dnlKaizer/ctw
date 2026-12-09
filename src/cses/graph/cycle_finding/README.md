# Cycle Finding

- **Link:** https://cses.fi/problemset/task/1197/
- **Tópicos:** Graphs, Bellman-Ford, Negative Cycle
- **Ideia central:** Dado um grafo direcionado com $n$ vértices e $m$ arestas com pesos (podendo ser negativos), determinar se existe algum ciclo de soma negativa e, em caso afirmativo, imprimir `YES` seguido dos vértices do ciclo.
- **Insight:** Inicializando todas as distâncias com `0` (equivalente a adicionar uma super-origem conectada a todos os vértices com peso 0, garantindo alcançar ciclos em qualquer componente), executamos $n$ iterações do algoritmo de Bellman-Ford. Se houver algum relaxamento na $n$-ésima iteração, existe um ciclo negativo. Como o último vértice relaxado `s` pode estar apenas *alcançável* a partir do ciclo (e não dentro dele), recuamos $n$ vezes pelos ponteiros `parent` para garantir que `curr` esteja dentro do ciclo, e então reconstruímos o ciclo seguindo `parent` até voltar a `curr` e invertendo a ordem.
- **Complexidade:** Tempo $O(n \cdot m)$, Espaço $O(n + m)$
- **Pontos de atenção:** Usar `long long` para os pesos e distâncias. Inicializar `dist` com `0` em vez de `LINF` para detectar ciclos negativos em qualquer componente conexa do grafo, e recuar $n$ passos em `parent` antes de reconstruir o ciclo.