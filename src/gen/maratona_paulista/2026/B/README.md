# B - Bilhete de metrô

- **Link:** https://codeforces.com/gym/106598/problem/B
- **Tópicos:** Greedy, Math
- **Ideia central:** Dados o custo diário $C$, o custo fixo $K$ da carona por aplicativo para comprar um bilhete e uma lista crescente de $N$ dias $D_i$, determinar o menor custo total para cobrir todos esses dias comprando bilhetes de validade consecutiva, onde um bilhete de duração $D$ dias custa $D \cdot C + K$.
- **Insight:** Podemos decidir de forma gulosa analisando cada intervalo entre dois dias consecutivos $D_{i-1}$ e $D_i$. O primeiro dia sempre exige uma compra inicial de custo $K + C$. Para cada dia seguinte $D_i$, temos duas opções: estender o bilhete atual até $D_i$, pagando $(D_i - D_{i-1}) \cdot C$, ou comprar um novo bilhete no dia $D_i$, pagando $K + C$. Basta somar o mínimo entre esses dois valores em cada etapa.
- **Complexidade:** Tempo $O(N)$, Espaço $O(N)$
- **Pontos de atenção:** Necessidade de `long long` para o custo total e para a comparação entre $(D_i - D_{i-1}) \cdot C$ e $K + C$, evitando overflow na soma acumulada.
