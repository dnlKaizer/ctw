#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<tuple<ll, int, int>> edge;
vector<int> parent;
vector<ll> dist;

pair<int, int> bellman_ford() {
    parent.resize(n + 1);
    iota(all(parent), 0);

    dist.assign(n + 1, 0);

    int s = -1;
    for (int i = 0; i < n; i++) {
        s = -1;
        for (auto e : edge) {
            auto [w, u, v] = e;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                parent[v] = u;
                s = v;
            }
        }
    }

    if (s == -1) return {};

    int curr = s;
    for (int i = 0; i < n; i++) {
        curr = parent[curr];
    }

    return {curr, parent[curr]};
}

void solve() {
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        edge.push_back({w, u, v});
    }

    auto [s, e] = bellman_ford();
    if (s == 0) {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    vector<int> path;
    path.push_back(s);
    for (int curr = e; curr != s; curr = parent[curr]) {
        path.push_back(curr);
    }
    path.push_back(s);
    reverse(all(path));

    for (auto &c : path) cout << c << " ";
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