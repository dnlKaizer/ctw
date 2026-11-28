#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n, m; cin >> n >> m;
    vector<int> occ(n+2, INF), num(n+1);
    occ[0] = -INF;
    int ans = 1;
    for (int i = 1; i <= n; i++) {
        int c; cin >> c;
        occ[c] = i;
        num[i] = c;

        if (occ[c-1] > i) ans++; 
    }

    // for (auto &c : num) cout << c << " ";
    // cout << endl;

    while (m--) {
        int i, j; cin >> i >> j;
        if (i > j) swap(i, j);

        int ci = num[i], cj = num[j];
        // cout << "x[" << i << "] = " << ci << " x[" << j << "] = " << cj << endl;

        bool ci_cj = false, cj_ci = false;
        if (ci + 1 == cj) {
            ci_cj = true;
            ans++;
        } 
        if (cj + 1 == ci) {
            cj_ci = true;
            ans--;
        }

        // cout << ci_cj << " " << cj_ci << endl;

        if (!ci_cj && (occ[ci+1] > occ[ci] && occ[ci+1] < occ[cj])) ans++;
        if (!ci_cj && (occ[cj-1] < occ[cj] && occ[cj-1] > occ[ci])) ans++;

        if (!cj_ci && (occ[ci-1] > occ[ci] && occ[ci-1] < occ[cj])) ans--;
        if (!cj_ci && (occ[cj+1] < occ[cj] && occ[cj+1] > occ[ci])) ans--;

        num[i] = cj;
        num[j] = ci;

        occ[ci] = j;
        occ[cj] = i;

        // for (auto &c : num) cout << c << " ";
        // cout << endl;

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