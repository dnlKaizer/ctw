#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

void solve() {
    int n; cin >> n;

    cout << string(n, ' ') << string(n+1, '_') << endl;

    for (int j = 0; j < n-1; j++) {
        cout << string(n-1-j, ' ') << '/';
        cout << string(n+2*j+1, ' ') << '\\' << endl;
    }
    cout << '/' << string(n, '_') << string(2*n-1, ' ');
    cout << '\\' << string(n+1, '_') << endl;

    for (int j = 0; j < n-1; j++) {
        cout << string(n+j+1, ' ') << '\\';
        cout << string(3*n-1-2*j, ' ') << '/' << endl;
    }

    cout << string(2*n, ' ') << '\\';
    cout << string(n+1, '_') << '/' << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}