#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

string s, t;
int p, q;

bool contains() {
    string a = s, b = t;
    if (a.size() < b.size()) {
        swap(a, b);
    }

    int n = a.size(), m = b.size();
    for (int i = 0; i < n; i++) {
        int j = i % m;
        if (a[i] != b[j]) return false;
    }
    return n % m == 0;
}

void solve() {
    cin >> s >> t;
    cin >> p >> q;

    if (p == 0 || q == 0 || contains()) {
        cout << '=' << endl;
        return;
    }

    char ans;
    string a = s, b = t;
    int n = s.size(), m = t.size();
    int cnt = 0;
    if (n > m) {
        if (p == 1) a += b;
        else a += a;
        
        while (cnt++ < q && b.size() < n) b += t;
        if (b.size() < n) b += s;
    } else {
        if (q == 1) b += a;
        else b += b;

        while (cnt++ < p && a.size() < m) a += s;
        if (a.size() < m) a += t;
    }
    
    if (a < b) ans = '<';
    else ans = '>';

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}