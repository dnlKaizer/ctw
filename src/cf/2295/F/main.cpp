#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, m, s;
    cin >> n >> m >> s;
    vector<vector<pair<int, int>>> adj(n+1);
    vector<int> h(n+1, 0), ptr(n+1, 0), dist(n+1, INF);
    for (int i = 1; i <= n; i++) cin >> h[i];
    
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back({h[v], v});
        adj[v].push_back({h[u], u});
    }

    for (int i = 1; i <= n; i++) {
        sort(all(adj[i]));
    }

    queue<int> q;
    q.push(s);
    dist[s] = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (auto [_, v] : adj[u]) {
            if (h[v] > h[u]) break;
            if (dist[v] == INF) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
            while (ptr[v] < (int)adj[v].size()) {
                auto [_, k] = adj[v][ptr[v]];
                if (2 * h[u] < h[v] + h[k]) break;
                if (dist[k] == INF) {
                    dist[k] = dist[u] + 1;
                    q.push(k);
                }
                ptr[v]++;
            }
        }
    }

    for (int i = 1; i <= n; i++) cout << (dist[i] == INF ? -1 : dist[i]) << " ";
    cout << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}