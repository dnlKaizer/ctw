#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, c, k;
    cin >> n >> c >> k;
    vector<int> d(n);
    for (auto &cc : d) cin >> cc;

    ll cost = k + c;
    for (int i = 1; i < n; i++) {
        ll v = (d[i] - d[i-1]) * c; 
        if (v < k+c) cost += v;
        else cost += k+c;
    }

    cout << cost << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}