#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

using T = pair<ll,int>;

int n, m, k;
vector<vector<T>> adj;

vector<ll> dijkstra() {
    vector<int> freq(n+1, 0);
    priority_queue<T, vector<T>, greater<T>> pq;

    pq.push({0LL, 1});

    vector<ll> ret;
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (freq[u] >= k) continue;
        freq[u]++;

        if (u == n) {
            ret.push_back(d);
            if ((int) ret.size() == k) break;
        }

        for (auto &[w, v] : adj[u]) {
            if (freq[v] < k) {
                pq.push({d + w, v});
            }
        }
    }

    return ret;
}

void solve() {
    cin >> n >> m >> k;
    adj.assign(n+1, {});
    for (int i = 0; i < m; i++) {
        int u, v; ll w;
        cin >> u >> v >> w;
        adj[u].push_back({w, v});
    }
    for (ll d : dijkstra()) {
        cout << d << " ";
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