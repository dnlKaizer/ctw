    #include <bits/stdc++.h>

    #define endl '\n'
    #define all(x) (x).begin(), (x).end()

    using namespace std;
    using ll = long long;

    const int INF = 0x3f3f3f3f;
    const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

    string s;
    set<string> ans;

    void bt(int pos, int idx, string curr) {
        if (11 - pos < (int)s.size() - idx) return;
        if (pos > 0 && curr[0] != '1') return;
        if (pos > 1 && curr[1] == '0') return;
        if (pos > 2 && curr[2] != '9') return;

        if (pos == 11) {
            ans.insert(curr);
            return;
        }

        bt(pos+1, idx, curr + '1');
        bt(pos+1, idx, curr + '9');
        if (idx < (int)s.size()) bt(pos+1, idx+1, curr + s[idx]);
    }

    void solve() {
        cin >> s;

        bt(0, 0, "");

        cout << ans.size() << endl;
        for (string str : ans) cout << str << endl;
    }

    int main() {
        ios::sync_with_stdio(0);
        cin.tie(0);
        // int t; cin >> t;
        // while (t--)
        solve();
        return 0;
    }