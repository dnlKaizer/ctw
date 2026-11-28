#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;

    map<int, int> last;
    int ans = 0, l = 1;
    for (int r = 1; r <= n; r++) {
        int c; cin >> c;
        int &pos = last[c];
        l = max(l, pos + 1);
        pos = r;
        ans = max(ans, r - l + 1);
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