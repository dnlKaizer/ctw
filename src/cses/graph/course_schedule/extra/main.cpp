#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m, cnt;
vector<vector<int>> adj;
vector<int> deg;
vector<int> ans; 
priority_queue<int> pq;

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    deg.assign(n+1, 0);
    ans.reserve(n+1);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        deg[v]++;
    }
    cnt = n;

    for (int i = 1; i <= n; i++) {
        if (deg[i] == 0) pq.push(i);
    }

    while (!pq.empty()) {
        int u = pq.top();
        pq.pop();

        cnt--;
        ans.push_back(u);

        for (int v : adj[u]) {
            if (--deg[v] == 0) pq.push(v);
        }
    }

    if (cnt) {
        cout << "IMPOSSIBLE" << endl;
        return;
    }

    for (auto &c : ans) cout << c << " ";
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