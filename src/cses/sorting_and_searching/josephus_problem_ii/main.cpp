#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int MAX = 200'005;
int bit[MAX];
int n;
ll k;

void add(int i, int v) {
    for (; i <= n; i += i & -i) bit[i] += v;
}

int find(int target) {
    int idx = 0;
    for (int mask = bit_floor((unsigned)n); mask > 0; mask >>= 1) {
        if (idx + mask <= n && bit[idx + mask] < target) {
            idx += mask; 
            target -= bit[idx];
        }
    }
    return idx + 1;
}

void solve() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++) add(i, 1);

    int pos = 0;
    for (int rem = n; rem > 0; rem--) {
        pos = (pos + k) % rem;

        int val = find(pos + 1);
        add(val, -1);

        cout << val << " ";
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