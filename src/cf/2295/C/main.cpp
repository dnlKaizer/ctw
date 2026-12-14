#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, x; cin >> n >> x;
    vector<int> v(n);
    for (auto &c : v) cin >> c;
    string ans;
    ll bef = -1;
    for (int i = 0; i < n; i++) {
        ll a = v[i];
        vector<pair<ll, char>> ops = {{a, '-'}, {a+x, '+'}, {a*x, '*'}};
        sort(all(ops));

        bool ok = false;
        for (auto &[val, ch] : ops) {
            if (val >= bef) {
                ok = true;
                bef = val;
                ans.push_back(ch);
                break;
            }
        }
        if (!ok) {
            ans = "-1";
            break;
        }
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}