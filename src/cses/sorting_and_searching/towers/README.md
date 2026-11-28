# Towers

- **Link:** https://cses.fi/problemset/task/1073/
- **Tópicos:** Greedy, Data Structures, Binary Search
- **Ideia central:** Dada uma sequência de $n$ cubos de tamanhos $k_i$ processados em ordem, particioná-los no menor número possível de torres (pilhas) onde cada cubo colocado sobre outro deve ter tamanho estritamente menor que o cubo abaixo dele.
- **Insight:** Para minimizar o número de torres, mantemos os topos (menores elementos) das torres existentes em um `vector<int>` ordenado (`towers`). Ao processar o cubo $c$, buscamos via `upper_bound(all(towers), c)` a primeira torre com topo estritamente maior que $c$ e substituímos esse topo por $c$ (`*it = c`); se não houver nenhum topo maior, iniciamos uma nova torre (`towers.push_back(c)`), preservando o vetor ordenado.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Nenhum.