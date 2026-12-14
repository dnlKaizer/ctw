# 2295A - Keys and Lockers

- **Link:** https://codeforces.com/contest/2295/problem/A
- **Tópicos:** Math, Implementation
- **Ideia central:** Dados $n$ números de armários que podem ser abertos, onde os armários seguem o padrão cíclico de cores (branco, azul, branco) em blocos de 3, encontrar o menor número de um armário branco disponível ou `-1` se nenhum estiver disponível.
- **Insight:** Basta percorrer os $n$ elementos mantendo o mínimo entre aqueles que satisfazem `x % 3 != 2` (ou seja, congruentes a `0` ou `1` módulo `3`). Se nenhum satisfizer, retornar `-1`.
- **Complexidade:** Tempo $O(n)$ por caso de teste, Espaço $O(1)$
- **Pontos de atenção:** Nenhum.