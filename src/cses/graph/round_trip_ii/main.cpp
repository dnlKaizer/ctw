#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<vector<int>> adj;
vector<int> parent;
vector<int> state;
int s = 0, e = 0;

bool dfs(int u) {
    state[u] = 1;
    for (int v : adj[u]) {
        if (state[v] == 2) continue;
        if (state[v] == 1) {
            s = v;
            e = u;
            return true;
        }
        parent[v] = u;
        if (dfs(v)) return true;
    }
    state[u] = 2;
    return false;
}

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    parent.assign(n+1, 0);
    state.assign(n+1, 0);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
    }

    for (int i = 1; i <= n; i++) {
        if (state[i]) continue;
        parent[i] = -1;
        if (dfs(i)) break;
    }

    if (!s) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    vector<int> path;
    path.push_back(s);
    for (int c = e; c != s; c = parent[c]) {
        path.push_back(c);
    }
    path.push_back(s);
    reverse(all(path));

    cout << path.size() << endl;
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