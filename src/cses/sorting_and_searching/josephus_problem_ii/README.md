# Josephus Problem II

- **Link:** https://cses.fi/problemset/task/2163/
- **Tópicos:** Data Structures, Fenwick Tree (BIT), Binary Lifting
- **Ideia central:** Dados $n$ elementos numerados de $1$ a $n$ dispostos em círculo e um passo $k$, simular a remoção repetida pulando $k$ elementos vivos a cada passo até esvaziar o círculo, imprimindo a ordem de remoção.
- **Insight:** Simular com fila custaria $O(n \cdot k)$, que dá TLE para $k$ grande ($k \le 10^9$). Mantendo os elementos vivos em uma Fenwick Tree (BIT) com valor $1$ para vivo e $0$ para removido, podemos calcular o índice do próximo elemento vivo a ser removido em $O(1)$ usando aritmética modular (`pos = (pos + k) % rem`), encontrar o $(pos + 1)$-ésimo elemento vivo em $O(\log n)$ com *binary lifting* na BIT (`find`) e removê-lo com `add(val, -1)`.
- **Complexidade:** Tempo $O(n \log n)$, Espaço $O(n)$
- **Pontos de atenção:** Usar `long long` para `k` ao calcular `(pos + k) % rem` para evitar overflow antes do módulo, já que $k \le 10^9$ e `pos < n`.