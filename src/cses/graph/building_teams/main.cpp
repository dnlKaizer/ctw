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

    vector<int> team(n+1, -1);
    queue<int> q;
    bool possible = true;
    
    for (int i = 1; i <= n && possible; i++) {
        if (team[i] >= 0) continue;
        
        q.push(i);
        team[i] = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();
    
            for (int v : adj[u]) {
                if (team[v] == team[u]) {
                    possible = false;
                    break;
                }
                if (team[v] == -1) {
                    q.push(v);
                    team[v] = team[u] ^ 1;
                }
            }
        }
    }

    if (!possible) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    for (int i = 1; i <= n; i++) cout << team[i] + 1 << " ";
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