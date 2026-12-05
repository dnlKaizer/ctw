#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, m; cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> p(n+1, -1);
    queue<int> q;

    q.push(1);
    p[1] = 0;
    bool possible = false;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (u == n) {
            possible = true;
            break;
        }

        for (int v : adj[u]) {
            if (p[v] == -1) {
                q.push(v);
                p[v] = u;
            }
        }
    }

    if (!possible) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    vector<int> path;
    for (int curr = n; curr != 0; curr = p[curr]) {
        path.push_back(curr);
    }

    reverse(all(path));
    cout << path.size() << endl;
    for (auto &x : path) cout << x << " ";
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