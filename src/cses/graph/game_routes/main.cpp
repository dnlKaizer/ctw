#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;
const int MOD = 1'000'000'007;

int n, m;
vector<vector<int>> adj;
vector<int> deg;
vector<ll> dp;
queue<int> q;

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    deg.assign(n+1, 0);
    dp.assign(n+1, 0);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        deg[v]++;
    }

    dp[1] = 1;
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 0) q.push(i);
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            dp[v] = (dp[v] + dp[u]) % MOD;
            if (--deg[v] == 0) {
                q.push(v);
            }
        }
    }

    cout << dp[n] << endl; 

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}