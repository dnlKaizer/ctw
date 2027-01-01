#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    ll s = -1, m = 0;
    vector<ll> a(n+2);
    for (int i = 0; i < n+2; i++) {
        cin >> a[i];
        s = max(s, a[i]);
    }

    if (s == 0) {
        cout << "0 0" << endl;
        for (int i = 0; i < n; i++) cout << "0 ";
        cout << endl;
        return;
    } else if (n == 1) {
        cout << s << " " << s << endl;
        cout << s << endl;
        return;
    }

    for (int i = 0; i < n+2; i++) {
        m = (m + a[i]) % s;
    }

    cout << s << " " << m << endl;

    bool passed = false;
    sort(a.rbegin(), a.rend());

    for (int i = 1; i < n+2; i++) {
        if (!passed && a[i] == m) {
            passed = true;
            continue;
        }
        cout << s - a[i] << " ";
    }
    cout << endl;

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}