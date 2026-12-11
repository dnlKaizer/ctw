#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<vector<int>> adj;
vector<int> state;
deque<int> order;

bool dfs(int u) {
    state[u] = 1;
    for (int v : adj[u]) {
        if (state[v] == 2) continue;
        if (state[v] == 1) return false;

        if (!dfs(v)) return false;
    }
    state[u] = 2;
    order.push_front(u);
    return true;
}

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    state.assign(n+1, 0);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    bool possible = true;
    for (int i = 1; i <= n; i++) {
        if (state[i]) continue;
        if (!dfs(i)) {
            possible = false;
            break;
        }
    }

    if (!possible) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    while (!order.empty()) {
        cout << order.front() << " ";
        order.pop_front();
    }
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