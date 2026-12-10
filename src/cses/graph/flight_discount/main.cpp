#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

using T = tuple<int,ll,int>;

int n, m;
vector<vector<pair<ll,int>>> adj;

ll dijkstra() {
    vector<vector<ll>> dist(2, vector<ll>(n+1, LINF));
    priority_queue<T, vector<T>, greater<T>> pq;

    pq.push({0, 0LL, 1});
    dist[0][1] = 0;
    
    while (!pq.empty()) {
        auto [i, d, u] = pq.top();
        pq.pop();

        if (dist[i][u] < d) continue;

        for (auto &[w, v] : adj[u]) {
            if (d + w < dist[i][v]) {
                dist[i][v] = d + w;
                pq.push({i, d + w, v});
            }
            if (i == 0 && d + (w/2) < dist[1][v]) {
                dist[1][v] = d + (w/2);
                pq.push({1, d + (w/2), v});
            }
        }
    }

    return dist[1][n];
}

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    for (int i = 0; i < m; i++) {
        int u, v; ll w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }
    cout << dijkstra() << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}