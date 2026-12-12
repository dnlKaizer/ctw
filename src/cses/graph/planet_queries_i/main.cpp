#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;
const int MAX = 200'010;

int n, q;
int up[31][MAX];

int jump(int x, int k) {
    int p = 0;
    while (k) {
        if (k & 1) {
            x = up[p][x];
        }
        k >>= 1;
        p++;
    }
    return x;
}

void solve() {
    cin >> n >> q;
    for (int u = 1; u <= n; u++) {
        int v; cin >> v;
        up[0][u] = v;
    }

    for (int j = 1; j <= 30; j++) {
        for (int i = 1; i <= n; i++) {
            up[j][i] = up[j-1][up[j-1][i]];
        }
    }

    while (q--) {
        int x, k;
        cin >> x >> k;
        cout << jump(x, k) << endl;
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