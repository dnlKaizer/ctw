#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n;
vector<ll> p;

void solve() {
    cin >> n;
    p.assign(n+1, 0);
    for (int i = 1; i <= n; i++) {
        int v; cin >> v;
        p[i] = p[i-1] + v;
    }
    
    ll ans = 0, k = p[n]+1;
    map<ll, int> cnt;
    for (int j = 1; j < n; j++) {
        if (k - p[j] == 0) {
            if (k == 0) {
                ans += (p[j] == 0) ? (j-1) : (cnt[-1]);
            }
        } else {
            if (k % (k - p[j]) == 0) {
                ll pi = k / (k - p[j]) - 1;
                ans += cnt[pi];
            }
        }
        cnt[p[j]]++;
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