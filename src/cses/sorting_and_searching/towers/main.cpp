#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;
    vector<int> towers;
    for (int i = 0; i < n; i++) {
        int c; cin >> c;
        auto it = upper_bound(all(towers), c);
        if (it != towers.end()) *it = c;
        else towers.push_back(c);
    }

    cout << towers.size() << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}