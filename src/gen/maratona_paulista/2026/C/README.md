# C - Capital mundial da pizza

- **Link:** https://codeforces.com/gym/106598/problem/C
- **Tópicos:** Implementation, Math
- **Ideia central:** Dadas $N$ pizzas de 8 pedaços cada e $M$ pessoas, determinar o maior número inteiro de pedaços que cada pessoa pode comer se todas comerem exatamente a mesma quantidade.
- **Insight:** O total de pedaços é $8N$. Como todos devem receber a mesma quantidade inteira de pedaços, a resposta é simplesmente $\lfloor 8N / M \rfloor$, obtida diretamente pela divisão inteira `n * 8 / m`.
- **Complexidade:** Tempo $O(1)$, Espaço $O(1)$
- **Pontos de atenção:** Nenhum
