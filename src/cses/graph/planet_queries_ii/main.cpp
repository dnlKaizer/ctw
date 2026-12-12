#include <bits/stdc++.h>

#define endl '\n'
#define all(x) (x).begin(), (x).end()

using namespace std;
using ll = long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;
const int MAX = 200'010;
int up[31][MAX];

int n, q;
vector<int> state;
vector<tuple<int,int,int>> node; // dist cycle_node cycle_index
vector<int> cycle_size;

void exec(int u) {
    if (state[u] != 0) return;

    int node_cnt = 0, cycle_node = 0, cycle_idx = -1;
    for (int v = u; true; v = up[0][v]) {
        if (state[v] == 2) {
            auto [d, in, c] = node[v];
            if (in == -1) {
                cycle_node = d;
            } else {
                cycle_node = in;
                node_cnt += d;
            }
            cycle_idx = c;
            break;
        }

        if (state[v] == 0) {
            state[v] = 1;
            node_cnt++;
            continue;
        }

        cycle_idx = (int)cycle_size.size();
        state[v] = 2;
        node[v] = {0, -1, cycle_idx};

        int d = 1;
        for (int w = up[0][v]; w != v; w = up[0][w]) {
            node[w] = {d, -1, cycle_idx};
            state[w] = 2;
            d++;
        }
        cycle_size.push_back(d);
        node_cnt -= d;
        break;
    }

    for (int v = u; state[v] != 2; v = up[0][v]) {
        state[v] = 2;
        node[v] = {node_cnt--, cycle_node, cycle_idx};
    }
}

int calc_dist(int ad, int bd, int c) {
    return (bd - ad + cycle_size[c]) % cycle_size[c];
}

int jump(int a, int b, int d) {
    int dist = d;
    int p = 0;
    while (d) {
        if (d & 1) {
            a = up[p][a];
        }
        d >>= 1;
        p++;
    }
    return a == b ? dist : -1;
}

void solve() {
    cin >> n >> q;
    state.assign(n+1, 0);
    node.assign(n+1, {});
    for (int i = 1; i <= n; i++) {
        int j; cin >> j;
        up[0][i] = j;
    }

    for (int j = 1; j <= 30; j++) {
        for (int i = 1; i <= n; i++) {
            up[j][i] = up[j-1][up[j-1][i]];
        }
    }

    for (int i = 1; i <= n; i++) {
        exec(i);
    }
    
    while (q--) {
        int a, b; cin >> a >> b;
        if (a == b) {
            cout << 0 << endl;
            continue;
        }

        auto [ad, ain, ac] = node[a];
        auto [bd, bin, bc] = node[b];

        int ans;
        if (ac != bc) {
            ans = -1;
        } else if (ain == -1 && bin == -1) {
            ans = calc_dist(ad, bd, ac);
        } else if (ain == -1) {
            ans = -1;
        } else if (bin == -1) {
            ans = ad + calc_dist(ain, bd, ac);
        } else {
            ans = (ad - bd) > 0 ? jump(a, b, ad - bd) : -1;
        }
        cout << ans << endl;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    // int t; cin >> t;
    // while (t--)
    solve();
    return 0;
}