#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int keys[10] = {1, 3, 4, 6, 7, 9, 10, 12, 13, 15};

void solve() {
    int n; cin >> n;
    int idx = INF;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        if (x % 3 != 2) idx = min(x, idx);
    } 
    cout << (idx == INF ? -1 : idx) << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}