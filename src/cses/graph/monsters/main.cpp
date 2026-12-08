#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;

int n, m;
vector<string> s;
vector<vector<int>> parent;
deque<tuple<int,int,bool>> dq;

int di[4] = {-1, 1, 0, 0};
int dj[4] = {0, 0, -1, 1};
char dir[4] = {'U', 'D', 'L', 'R'};

void solve() {
    cin >> n >> m;
    s.resize(n);
    parent.assign(n, vector<int>(m, -1));
    for (int i = 0; i < n; i++) {
        cin >> s[i];
        for (int j = 0; j < m; j++) {
            if (s[i][j] == 'A') dq.push_back({i, j, true});
            else if (s[i][j] == 'M') dq.push_front({i, j, false});
        }
    }

    pair<int, int> e = {-1, -1};
    while (!dq.empty()) {
        auto [i, j, a] = dq.front();
        dq.pop_front();
        
        if (a && (i == 0 || i == n-1 || j == 0 || j == m-1)) {
            e = {i, j};
            break;
        }

        for (int d = 0; d < 4; d++) {
            int ni = i + di[d];
            int nj = j + dj[d];

            if (ni < 0 || ni >= n || nj < 0 || nj >= m) continue;
            if (a && s[ni][nj] != '.') continue;
            if (!a && s[ni][nj] != '.' && s[ni][nj] != 'A') continue;

            dq.push_back({ni, nj, a});
            if (a) {
                s[ni][nj] = 'A';
                parent[ni][nj] = d;
            } else {
                s[ni][nj] = 'M';
            }
        }
    }

    auto [i, j] = e;
    if (i == -1) {
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    string path;
    while (parent[i][j] != -1) {
        int d = parent[i][j];
        path.push_back(dir[d]);
        i -= di[d];
        j -= dj[d];
    }
    reverse(all(path));

    cout << path.size() << endl;
    cout << path << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}

/* 
########
#P--PP-#
#-#-P#.#
#P#.-#..
#-######
*/