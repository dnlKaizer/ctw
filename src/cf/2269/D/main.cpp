#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

bool good[] = {1, 0, 0, 1, 0, 1, 1, 0, 0, 1, 1, 0, 1, 0, 0, 1};

void solve() {
    int n, q; cin >> n >> q;
    int cnt = 0;
    vector<int> a(n);
    for (auto &c : a) {
        cin >> c;
        if (good[c]) cnt++;
    }

    cout << cnt << " ";
    while (q--) {
        int p, x; cin >> p >> x;
        p--;

        cnt -= good[a[p]];
        a[p] = x;
        cnt += good[a[p]];

        cout << cnt << " ";
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}