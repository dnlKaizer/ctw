#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n;
vector<int> a, cnt, or_bit, has;

int dp_bit_mask(int target) {
    if (target == 0) return 0;

    vector<int> dp(128, INF);
    dp[0] = 0;

    for (int val = 0; val < 128; val++) {
        if (!has[val]) continue;

        int m = val & target;
        if (m == 0) continue;

        for (int s = 0; s <= target; s++) {
            if (dp[s] == INF) continue;
            dp[s | m] = min(dp[s | m], dp[s] + 1);
        }
    }

    return dp[target];
}

void solve() {
    cin >> n;
    a.assign(n, 0);
    or_bit.assign(7, 0);
    cnt.assign(7, 0);
    has.assign(128, false);

    for (auto &val : a) {
        cin >> val;
        has[val] = true;
        for (int i = 0; i < 7; i++) {
            int b = (1 << i);
            if (val & b) {
                or_bit[i] |= val;
                cnt[i]++;
            }
        }
    }

    int ans = n;
    for (int d = 6; d >= 0; d--) {
        if (cnt[d] == 0 || cnt[d] == n) continue;
        int nums_needed = cnt[d];
        int mask = 0, curr = or_bit[d];
        for (int c = d+1; c < 7; c++) {
            int b = (1 << c);
            if (cnt[c] > 0 && !(b & curr)) mask |= b;
        }
        nums_needed += dp_bit_mask(mask);
        ans = min(ans, nums_needed);
    }
    cout << n - ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}