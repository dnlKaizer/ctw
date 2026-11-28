# Traffic Lights

- **Link:** https://cses.fi/problemset/task/1163/
- **Tópicos:** Data Structures, Binary Search
- **Ideia central:** Dado um segmento $[0, x]$ e $n$ pontos de corte inseridos sequencialmente, determinar após cada inserção o comprimento do maior subsegmento sem pontos internos.
- **Insight:** Mantemos as posições dos pontos já inseridos em um `set<int>` (inicializado com as extremidades $0$ e $x$) e os comprimentos de todos os subsegmentos atuais em um `multiset<int>` (inicializado com $x$). Ao inserir um novo ponto $c$, encontramos seus vizinhos imediato à direita (`upper_bound(c)`) e à esquerda (`prev(e)`), removemos o comprimento antigo `*e - *s` do `multiset`, inserimos os dois novos comprimentos `*e - c` e `c - *s`, e consultamos o maior elemento do `multiset` (`*prev(dist.end())`).
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `dist.erase(dist.find(d))` para remover apenas uma ocorrência do comprimento `d` no `multiset`, em vez de `dist.erase(d)` que removeria todas as cópias.