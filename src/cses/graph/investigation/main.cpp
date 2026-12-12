#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;
const int MOD = 1'000'000'007;

using T = pair<ll, int>;
int n, m;
vector<vector<T>> adj;
vector<int> cnt;
vector<int> mn;
vector<int> mx;
vector<ll> dist;

void solve() {
    cin >> n >> m;
    adj.assign(n+1, {});
    cnt.assign(n+1, 0);
    dist.assign(n+1, LINF);
    mn.assign(n+1, INF);
    mx.assign(n+1, -INF);

    for (int i = 0; i < m; i++) {
        int u, v; ll w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }

    priority_queue<T, vector<T>, greater<T>> pq;
    cnt[1] = 1;
    dist[1] = 0LL;
    mn[1] = 0;
    mx[1] = 0;
    pq.push({0LL, 1});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (dist[u] < d) continue;

        for (auto &[w, v] : adj[u]) {
            if (d + w == dist[v]) {
                cnt[v] = (cnt[v] + cnt[u]) % MOD;
                mn[v] = min(mn[v], mn[u]+1);
                mx[v] = max(mx[v], mx[u]+1);
            } else if (d + w < dist[v]) {
                cnt[v] = cnt[u];
                dist[v] = d + w;
                mn[v] = mn[u] + 1;
                mx[v] = mx[u] + 1;
                pq.push({d + w, v});
            }
        }
    }

    cout << dist[n] << " " << cnt[n] << " " << mn[n] << " " << mx[n] << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}