#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m, q;
vector<vector<ll>> dist;

void solve() {
    cin >> n >> m >> q;
    dist.assign(n+1, vector<ll>(n+1, LINF));
    for (int i = 1; i <= n; i++) dist[i][i] = 0;

    for (int i = 0; i < m; i++) {
        int u, v; ll d;
        cin >> u >> v >> d;
        dist[u][v] = min(dist[u][v], d);
        dist[v][u] = min(dist[v][u], d);
    }

    for (int k = 1; k <= n; k++) {
        for (int u = 1; u <= n; u++) {
            for (int v = 1; v <= n; v++) {
                ll d = dist[u][k] + dist[k][v];
                dist[u][v] = min(dist[u][v], d);
                dist[v][u] = min(dist[v][u], d);
            }
        }
    }

    for (int i = 0; i < q; i++) {
        int u, v; cin >> u >> v;
        if (dist[u][v] == LINF) cout << -1 << endl;
        else cout << dist[u][v] << endl;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}