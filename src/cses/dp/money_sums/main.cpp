#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int MAX = 100'010;

int n;
vector<bool> coins(MAX, false);
vector<int> x;

void solve() {
    cin >> n;
    x.assign(n, 0);
    int max_sum = 0;
    for (auto &c : x) {
        cin >> c;
        max_sum += c;
    }

    coins[0] = true;
    for (int c : x) {
        for (int s = max_sum; s >= c; s--) {
            if (coins[s-c]) {
                coins[s] = true;
            }
        }
    }

    vector<int> ans;
    for (int i = 1; i < MAX; i++) {
        if (coins[i]) ans.push_back(i);
    }

    cout << ans.size() << endl;
    for (auto c : ans) cout << c << " ";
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