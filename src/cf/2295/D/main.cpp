#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

bool horizontal(char c) {
    return c == 'L' || c == 'R';
}

bool vertical(char c) {
    return c == 'U' || c == 'D';
}

void solve() {
    int n; cin >> n;
    string s; cin >> s;
    
    ll curr = 1, ans = 0;
    char last = '(';
    for (char &c : s) {
        bool same = (vertical(c) && vertical(last)) || (horizontal(c) && horizontal(last));
        if (!same) {
            curr = 1;
        } else {
            if (c != last) ans += curr;
            curr++;
        }
        last = c;
    }
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while (t--)
    solve();
    return 0;
}