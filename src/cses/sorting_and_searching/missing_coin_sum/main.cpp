#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    vector<ll> x(n+1), pref(n+1, 0);
    for (int i = 1; i <= n; i++) cin >> x[i];

    sort(all(x));

    for (int i = 1; i <= n; i++) pref[i] = x[i] + pref[i-1];
    
    ll ans = LINF;
    for (int i = 1; i <= n; i++) {
        if (pref[i-1] < x[i] - 1) {
            ans = pref[i-1] + 1;
            break;
        }
    }
    if (ans == LINF) ans = pref[n] + 1;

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