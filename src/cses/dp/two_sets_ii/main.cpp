#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int MOD = 1'000'000'007;

ll exp(ll base, ll exp) {
    ll res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % MOD;
        exp >>= 1;
        base = (base * base) % MOD;
    }
    return res;
}

ll inv(ll a) {
    return exp(a, MOD-2);
}

ll calc(int n, int s) {
    vector<vector<ll>> dp(n+1, vector<ll>(s+1, 0));
    for (int i = 0; i <= n; i++) dp[i][0] = 1;
    for (int j = 1; j <= s; j++) {
        for (int i = 1; i <= n; i++) {
            dp[i][j] = dp[i-1][j];
            if (i <= j) dp[i][j] = (dp[i][j] + dp[i-1][j-i]) % MOD;
        }
    }
    return (dp[n][s] * inv(2)) % MOD;
}

ll calc_mem(int n, int s) {
    vector<ll> dp(s+1, 0);
    dp[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = s; j > 0; j--) {
            if (i <= j) dp[j] = (dp[j] + dp[j-i]) % MOD;
        }
    }
    return (dp[s] * inv(2)) % MOD;
}

void solve() {
    int n; cin >> n;
    int s = n * (n + 1) / 2;
    if (s % 2) {
        cout << 0 << endl;
        return;
    }
    s /= 2;
    cout << calc_mem(n, s) << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}