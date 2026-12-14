#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    vector<int> idx(n+1, 0);
    for (int i = 1; i <= n; i++) {
        int v; cin >> v;
        idx[v] = i;
    }

    int curr = 1;
    ll ans = 0;
    for (int v = n; v > 0; v--) {
        ans += abs(curr - idx[v]);
        curr = idx[v];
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