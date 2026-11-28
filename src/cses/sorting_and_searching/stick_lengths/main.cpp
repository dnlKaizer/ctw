#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    vector<ll> p(n+1), pref(n+1, 0);
    for (int i = 1; i <= n; i++) {
        int c; cin >> c;
        p[i] = c;
    }
    
    sort(all(p));

    for (int i = 1; i <= n; i++) {
        pref[i] = p[i] + pref[i-1];
    }

    ll ans = LINF;
    for (int i = 1; i <= n; i++) {
        ll l = p[i] * (i-1) - pref[i-1];
        ll r = (pref[n] - pref[i]) - (n-i) * p[i];
        ans = min(ans, l+r);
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