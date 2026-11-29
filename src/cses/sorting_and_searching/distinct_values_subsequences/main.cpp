#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int MAX = 200'010;
const int MOD = 1e9 + 7;

int exp_2[MAX];

void compute() {
    ll v = 1;
    for (int i = 0; i < 10; i++) {
        exp_2[i] = v;
        v = (v * 2) % MOD;
    }
}

void solve() {
    int n; cin >> n;
    map<int, int> freq;
    for (int i = 0; i < n; i++) {
        int c; cin >> c;
        freq[c]++;
    }
    
    ll ans = 1;
    for (auto [_, f]: freq) {
        ans = (ans * (f+1)) % MOD;
    }
    ans = (ans - 1 + MOD) % MOD;
    
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    compute();
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}