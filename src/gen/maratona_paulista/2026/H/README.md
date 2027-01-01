# H - Horário de rodízio

- **Link:** https://codeforces.com/gym/106598/problem/H
- **Tópicos:** Implementation, Math
- **Ideia central:** Dados $N$ tempos de deslocamento $T_i$ em minutos, determinar o tempo total necessário para concluir a rotina iniciando às 5h da manhã, sabendo que não é permitido dirigir durante o rodízio: das 7h às 10h e das 17h às 20h.
- **Insight:** Como cada período de rodízio dura 3 horas (180 minutos) e a rotina começa às 5h (0 minutos), os horários de início dos dois rodízios correspondem a 120 minutos (7h) e 720 minutos (17h) acumulados. Basta somar todos os tempos $T_i$: se o total for estritamente maior que $120$, somamos $180$; se após isso for estritamente maior que $720$, somamos mais $180$.
- **Complexidade:** Tempo $O(N)$, Espaço $O(1)$
- **Pontos de atenção:** A comparação deve ser estrita (`>` e não `>=`), pois chegar exatamente às 7h (`120`) ou às 17h (`720`) não exige parada pelo rodízio.
