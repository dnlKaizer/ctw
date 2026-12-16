# 2294B - Koshary II

- **Link:** https://codeforces.com/contest/2294/problem/B
- **Tópicos:** Math, Greedy
- **Ideia central:** Dados $x$ e $k$, determinar se é possível somar exatamente $k$ passos $d_i \in \{1, 2, 3\}$ tais que $d_i \neq d_{i+1}$ para todo $1 \le i < k$ e $\sum_{i=1}^k d_i = x$.
- **Insight:** A menor soma possível alternando passos é obtida com `1, 2, 1, 2, ...`, resultando em $\text{mn} = \lceil k/2 \rceil \cdot 1 + \lfloor k/2 \rfloor \cdot 2$. A maior soma possível é obtida com `3, 2, 3, 2, ...`, resultando em $\text{mx} = \lceil k/2 \rceil \cdot 3 + \lfloor k/2 \rfloor \cdot 2$. Como podemos ajustar os passos intermediários continuamente de $1$ em $1$ sem violar $d_i \neq d_{i+1}$, qualquer $x \in [\text{mn}, \text{mx}]$ é alcançável.
- **Complexidade:** Tempo $O(1)$ por caso de teste, Espaço $O(1)$
- **Pontos de atenção:** Usar `long long` para `mn` e `mx` (ou `k`), pois $k \le 10^9$ e `((k + 1) / 2) * 3` pode ultrapassar o limite de `int` de 32 bits.