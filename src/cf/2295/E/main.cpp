#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    vector<pair<int,int>> var(n);
    int mx = -1, my = -1;
    for (int i = 0; i < n; i++) {
        int x, y; cin >> x >> y;
        var[i] = {x, y};
        mx = max(mx, x);
        my = max(my, y);
    }

    vector<vector<int>> dp(mx+1, vector<int>(my+1, 0));
    for (auto &[x, y] : var) dp[x][y]++;
    
    for (int x = 1; x <= mx; x++) {
        for (int y = 1; y <= my; y++) {
            dp[x][y] += max(dp[x-1][y], dp[x][y-1]);
        }
    }

    cout << dp[mx][my] << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}