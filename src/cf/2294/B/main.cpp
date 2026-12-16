#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int x, k; cin >> x >> k;
    int mn = ((k + 1) / 2) * 1 + (k / 2) * 2;
    int mx = ((k + 1) / 2) * 3 + (k / 2) * 2;
    cout << (x >= mn && x <= mx ? "YES" : "NO") << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}