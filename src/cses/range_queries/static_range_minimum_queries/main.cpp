#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, q;
    cin >> n >> q;

    vector<int> a(n);
    for (auto &c : a) cin >> c;
    
    int K = bit_width((unsigned) n);
    vector<vector<int>> dp(K, vector<int>(n, INF));
    for (int i = 0; i < n; i++) dp[0][i] = a[i];

    for (int k = 1; k < K; k++) {
        for (int i = 0; i + (1 << k) <= n; i++) {
            int j = i + (1 << (k-1));
            dp[k][i] = min(dp[k-1][i], dp[k-1][j]);
        }
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        a--; b--;

        int k = bit_width((unsigned) (b - a + 1)) - 1;
        int t = b - (1 << k) + 1;
        cout << min(dp[k][a], dp[k][t]) << endl;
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