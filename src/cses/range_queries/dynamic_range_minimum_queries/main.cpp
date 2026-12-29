#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int MAX = 200'010;

int n, q;
int v[MAX], seg[4*MAX];

int build(int p, int l, int r) {
    if (l == r) return seg[p] = v[l];

    int m = (l + r) / 2;
    int left = build(2*p, l, m);
    int right = build(2*p+1, m+1, r);

    return seg[p] = min(left, right);
}

int query(int a, int b, int p, int l, int r) {
    if (b < l || a > r) return INF;
    if (l >= a && r <= b) return seg[p];
    
    int m = (l + r) / 2;
    int left = query(a, b, 2*p, l, m);
    int right = query(a, b, 2*p+1, m+1, r);
    
    return min(left, right);
}

int update(int i, int x, int p, int l, int r) {
    if (i < l || i > r) return seg[p];
    if (l == r) return seg[p] = x; 

    int m = (l + r) / 2;
    int left = update(i, x, 2*p, l, m);
    int right = update(i, x, 2*p+1, m+1, r);

    return seg[p] = min(left, right);
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> v[i];

    build(1, 1, n);

    while (q--) {
        int k, a, b;
        cin >> k >> a >> b;

        if (k == 1) update(a, b, 1, 1, n);
        else cout << query(a, b, 1, 1, n) << endl;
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