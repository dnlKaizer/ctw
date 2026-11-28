#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    map<int, int> occ;
    int l = 0, r = 1;
    ll ans = 0;
    while (n--) {
        int c; cin >> c;
        int &p = occ[c];
        l = max(l, p);
        p = r;
        ans += r-l;
        r++;
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}