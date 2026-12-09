#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<vector<pair<ll,int>>> adj;

vector<ll> dijkstra(int s) {
    vector<ll> dist(n+1, LINF);
    priority_queue<pair<ll,int>, vector<pair<ll, int>>, greater<pair<ll,int>>> pq;
    
    pq.push({0l, s});
    dist[s] = 0;
    
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue;

        for (auto temp : adj[u]) {
            auto [dx, v] = temp;
            if (d + dx < dist[v]) {
                dist[v] = d + dx;
                pq.push({d + dx, v});
            }
        }
    }

    return dist;
}

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    for (int i = 0; i < m; i++) {
        int u, v; ll d;
        cin >> u >> v >> d;
        adj[u].push_back({d, v});
    }

    vector<ll> ans = dijkstra(1);
    for (int i = 1; i <= n; i++) cout << ans[i] << " ";
    cout << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}