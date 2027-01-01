#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, q; cin >> n >> q;
    vector<int> c(n);
    vector<int> s(n);
    vector<int> next(n, -1);
    for (int i = 0; i < n; i++) {
        cin >> c[i] >> s[i];
    }

    int i = n-2, last = -1;
    for (; i >= 0; i--) {
        if (s[i] != s[i+1]) {
            last = i+1;
            next[i] = last+1;
            i--;
            break;
        }
    }
    
    for (; i >= 0; i--) {
        if (s[i] != s[i+1]) last = i+1;
        next[i] = last+1;
    }

    for (int i = 0; i < q; i++) {
        int d, o; cin >> d >> o;
        int idx = lower_bound(all(c), d, greater<int>()) - c.begin();
        int ans = -1;
        if (idx != (int)c.size()) {
            if (s[idx] == o) ans = next[idx];
            else ans = idx+1;
        }
        cout << ans << endl;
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