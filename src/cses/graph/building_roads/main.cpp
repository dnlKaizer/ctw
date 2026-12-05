#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

struct DSU {
    vector<int> e;
    int comp;
    DSU(int n) : e(n+1, -1), comp(n) {}

    int find(int u) { return e[u] < 0 ? u : e[u] = find(e[u]); }
    int size(int u) { return -e[find(u)]; }

    bool unite(int u, int v) {
        int ru = find(u), rv = find(v);
        if (ru == rv) return false;
        if (e[ru] > e[rv]) swap(ru, rv);
        e[ru] += e[rv];
        e[rv] = ru;
        comp--;
        return true;
    }
};

void solve() {
    int n, m; cin >> n >> m;
    DSU dsu = DSU(n);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        dsu.unite(u, v);
    }

    cout << dsu.comp-1 << endl;
    int last = dsu.find(1);
    for (int i = 1; i <= n; i++) {
        if (dsu.find(i) == last) continue;
        cout << last << " " << i << endl;

        dsu.unite(last, i);
        last = dsu.find(last);
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}