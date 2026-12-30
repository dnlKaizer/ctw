#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, q;
vector<ll> a, bit;

void add(int i, ll x) {
    for (; i <= n; i += i & -i) bit[i] += x;
}

ll sum(int i) {
    ll ret = 0;
    for (; i > 0; i -= i & -i) ret += bit[i];
    return ret;
}

void solve() {
    cin >> n >> q;
    a.assign(n+1, 0);
    bit.assign(n+1, 0);
    for (int i = 1; i <= n; i++) cin >> a[i];

    while (q--) {
        int t; cin >> t;
        if (t == 1) {
            int a, b; ll u;
            cin >> a >> b >> u;
            add(a, u);
            add(b+1, -u);
        } else {
            int k; cin >> k;
            cout << (a[k] + sum(k)) << endl;
        }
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