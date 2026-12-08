#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;

int n, m;
vector<vector<int>> adj;
vector<int> parent;
int s = 0, e = 0;

bool dfs_st(int start) {
    deque<pair<int, int>> st;
    st.push_back({start, -1});

    while (!st.empty()) {
        auto [u, p] = st.back();
        st.pop_back();

        if (parent[u]) continue;
        parent[u] = p;

        for (int v : adj[u]) {
            if (v == p) continue;

            if (parent[v]) {
                s = v;
                e = u;
                return true;
            }

            st.push_back({v, u});
        }
    }

    return false;
}

bool dfs(int u) {
    for (int v : adj[u]) {
        if (v == parent[u]) continue;

        if (parent[v]) {
            s = v;
            e = u;
            return true;
        }

        parent[v] = u;
        if (dfs(v)) return true;
    }
    return false;
}

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    parent.assign(n+1, 0);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for (int u = 1; u <= n; u++) {
        if (parent[u]) continue;
        // parent[u] = -1;
        // if (dfs(u)) break;
        if (dfs_st(u)) break;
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