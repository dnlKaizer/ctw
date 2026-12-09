#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<tuple<int, int, ll>> edge;

ll bellman_ford() {
    vector<ll> dist(n+1, -LINF);
    vector<bool> cycle(n+1, false);
    dist[1] = 0;

    for (int i = 0; i < n-1; i++) {
        for (auto &[u, v, w] : edge) {
            if (dist[u] == -LINF) continue;
            if (dist[u] + w > dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }
    for (int i = 0; i < n; i++) {
        for (auto &[u, v, w] : edge) {
            if (dist[u] == -LINF) continue;
            if (dist[u] + w > dist[v]) {
                dist[v] = dist[u] + w;
                cycle[v] = true;
            }
            if (cycle[u]) {
                cycle[v] = true;
            }
        }
    }

    if (cycle[n]) return -1;
    else return dist[n];
}

void solve() {
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v; ll w;
        cin >> u >> v >> w;
        edge.push_back({u, v, w});
    }
    cout << bellman_ford() << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}