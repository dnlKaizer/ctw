#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<string> vis;
const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};

void bfs(int i, int j) {
    queue<pair<int,int>> q;
    q.push({i, j});
    vis[i][j] = '#';

    while (!q.empty()) {
        auto [ci, cj] = q.front();
        q.pop();

        for (int d = 0; d < 4; d++) {
            int ni = ci + dy[d];
            int nj = cj + dx[d];
            
            if (ni < 0 || ni >= n || nj < 0 || nj >= m || vis[ni][nj] == '#') continue;
            
            q.push({ni, nj});
            vis[ni][nj] = '#';
        }
    }
}

void solve() {
    cin >> n >> m;
    vis.resize(n);
    for (auto &s : vis) cin >> s;
    
    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (vis[i][j] == '#') continue;
            bfs(i, j);
            ans++;
        }
    }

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