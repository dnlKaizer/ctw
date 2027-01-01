#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    vector<ll> pref(n+1, 0);
    vector<vector<ll>> dp(n, vector<ll>(n));
    for (int i = 0; i < n; i++) {
        cin >> dp[i][i];
        pref[i+1] = pref[i] + dp[i][i];
    }
    
    for (int k = 1; k < n; k++) {
        for (int l = 0; l < n-k; l++) {
            int r = l+k;
            ll sum = pref[r+1] - pref[l];
            dp[l][r] = sum - min(dp[l+1][r], dp[l][r-1]);
        }
    }

    cout << dp[0][n-1] << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}