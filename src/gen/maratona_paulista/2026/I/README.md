# I - Inserção de dígitos

- **Link:** https://codeforces.com/gym/106598/problem/I
- **Tópicos:** Brute Force, Backtracking, Strings
- **Ideia central:** Dada uma string numérica $S$ obtida possivelmente com falhas nas teclas `1` e `9`, listar em ordem crescente todos os números de celular válidos do Estado de São Paulo (formato `1Y9XXXXXXXX`, com $1 \le Y \le 9$ e $0 \le X \le 9$) que podem ter sido digitados originalmente.
- **Insight:** Como o resultado final tem tamanho fixo $11$, podemos resolver com backtracking passando a posição atual na string final (`pos`), o índice atual em $S$ (`idx`) e a string construída até o momento (`curr`). Fazemos a poda imediata se não houver espaço suficiente para o restante de $S$ ($11 - \text{pos} < |S| - \text{idx}$) ou se o prefixo violar a máscara (`curr[0] != '1'`, `curr[1] == '0'`, `curr[2] != '9'`). Em cada passo há até 3 transições: inserir `'1'`, inserir `'9'` ou consumir `S[idx]`. Ao atingir `pos == 11`, inserimos em um `set<string>`, que já elimina duplicatas e mantém a ordem crescente.
- **Complexidade:** Tempo $O(3^{11})$, Espaço $O(K)$ onde $K$ é a quantidade de números válidos gerados
- **Pontos de atenção:** O `set<string>` evita duplicatas e ordena a saída automaticamente; entradas com mais de 11 dígitos ou sem solução válida são filtradas pela poda e imprimem `0`.
