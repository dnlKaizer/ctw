#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};

void solve() {
    int n, m;
    cin >> n >> m;

    pair<int, int> start, target;
    vector<vector<char>> vis(n, vector<char>(m));
    map<pair<int,int>, pair<int,int>> p;
    queue<pair<int,int>> q;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            char c; cin >> c;
            vis[i][j] = c == '#';

            if (c == 'A') {
                start = {i, j};
                vis[i][j] = true;
                q.push({i, j});
            } else if (c == 'B') {
                target = {i, j};
            }
        }
    }

    bool possible = false;
    while (!q.empty()) {
        auto curr = q.front();
        auto [i, j] = curr;
        q.pop();

        if (curr == target) {
            possible = true;
            break;
        }

        for (int d = 0; d < 4; d++) {
            int ni = i + dy[d];
            int nj = j + dx[d];

            if (ni < 0 || ni >= n || nj < 0 || nj >= m || vis[ni][nj]) continue;

            pair<int,int> next = {ni, nj};
            p[next] = curr;
            q.push(next);
            vis[ni][nj] = true;
        }
    }

    if (!possible) {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;

    string ans;
    auto curr = target;
    while (curr != start) {
        auto next = p[curr];
        if (curr.first == next.first) {
            int diff = next.second - curr.second;
            ans.push_back(diff == 1 ? 'L' : 'R');
        } else {
            int diff = next.first - curr.first;
            ans.push_back(diff == 1 ? 'U' : 'D');
        }
        curr = next;
    }
    reverse(all(ans));
    cout << ans.size() << endl << ans << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}