#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int x, n; cin >> x >> n;

    set<int> traffic;
    traffic.insert(0);
    traffic.insert(x);

    multiset<int> dist;
    dist.insert(x);

    while (n--) {
        int c; cin >> c;
        auto e = traffic.upper_bound(c);
        auto s = prev(e);

        int d = *e - *s;
        dist.erase(dist.find(d));

        traffic.insert(c);
        dist.insert(*e - c);
        dist.insert(c - *s);

        cout << *prev(dist.end()) << " ";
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