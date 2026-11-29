# Josephus Problem I

- **Link:** https://cses.fi/problemset/task/2162/
- **Tópicos:** Data Structures, Queue, Simulation
- **Ideia central:** Dados $n$ elementos numerados de $1$ a $n$ dispostos em círculo, simular a remoção alternada (pula 1, remove o próximo) até que não reste nenhum elemento, imprimindo a ordem em que são removidos.
- **Insight:** Uma fila (`queue<int>`) modela naturalmente o círculo: a cada passo, movemos o primeiro elemento para o final da fila (`q.push(q.front()); q.pop();`) e em seguida removemos e imprimimos o novo primeiro elemento. Como cada elemento é removido após no máximo uma rotação, o processo todo executa em tempo linear.
- **Complexidade:** Tempo $O(n)$, Espaço $O(n)$
- **Pontos de atenção:** Nenhum.