#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<vector<int>> adj;
vector<int> deg;
vector<int> dist;
vector<int> parent;

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    deg.assign(n+1, 0);
    parent.assign(n+1, 0);
    dist.assign(n+1, -INF);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        deg[v]++;
    }

    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 0) q.push(i);
    }
    dist[1] = 1;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (dist[u] != -INF && dist[v] < dist[u] + 1) {
                dist[v] = dist[u] + 1;
                parent[v] = u;
            }
            if (--deg[v] == 0) {
                q.push(v);
            }
        }
    }

    if (dist[n] == -INF) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    vector<int> path;
    for (int c = n; c != 0; c = parent[c]) {
        path.push_back(c);
    }
    reverse(all(path));

    cout << path.size() << endl;
    for (int &c : path) cout << c << " ";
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