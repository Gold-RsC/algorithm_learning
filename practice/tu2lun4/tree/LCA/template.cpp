#include <iostream>
#include <iomanip>
#include <vector>
#include <queue>
#include <stack>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <bitset>
#include <string>
#include <numeric>
#include <algorithm>
#include <cmath>
#include <climits>
#include <cstring>
using namespace std;
const int N    = 1e5 + 5;
const int LOGN = 20;
struct Edge {
    int next;
    int to;
    int weight;
};
vector<Edge> edge;

vector<int> head(N, -1);

int n;

void init_edge() {
    edge.clear();
    fill(head.begin(), head.end(), -1);
}
void add_edge(int u, int v, int w) {
    edge.push_back({head[u], v, w});
    head[u] = edge.size() - 1;
}

bool find_edge(int u, int v) {
    for (int i = head[u]; ~i; i = edge[i].next) {
        if (edge[i].to == v) {
            return true;
        }
    }
    return false;
}


/**
 * @brief LCA
 * @details 树上倍增
 * @details 预处理O(nlogn)，询问O(logn)
 * @param f[x][k]:表示x的2^k辈祖先
 * @param d[x]:表示x深度
 * @note LCA的几种写法：
 *   1. 树上倍增: nlogn + logn
 *   2. 欧拉序+线段树: n + logn(寻找区间欧拉序min者)
 *   3. 欧拉序+ST表: nlogn + 1(寻找区间欧拉序min者)
 *   4. 重链剖分: n + logn
 */

int f[N][LOGN];
int d[N];


void prework(int root) {
    queue<int> q;
    q.push(root);
    d[root] = 1;
    int t   = (int)(log(n) / log(2)) + 1;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int i = head[u]; ~i; i = edge[i].next) {
            int v = edge[i].to;
            int w = edge[i].weight;
            if (d[v]) {
                continue;
            }
            q.push(v);

            d[v] = d[u] + 1;

            f[v][0] = u;
            for (int j = 1; j <= t; ++j) {
                f[v][j] = f[f[v][j - 1]][j - 1];
            }
        }
    }
}
int lca(int x, int y) {
    if (d[x] > d[y]) {
        swap(x, y);
    }
    int t = (int)(log(n) / log(2)) + 1;

    for (int i = t; i >= 0; --i) {
        if (d[f[y][i]] >= d[x]) {
            y = f[y][i];
        }
    }
    if (x == y) {
        return x;
    }
    for (int i = t; i >= 0; --i) {
        if (f[x][i] != f[y][i]) {
            x = f[x][i];
            y = f[y][i];
        }
    }
    return f[x][0];
}

/**
 * @brief 欧拉序——LCA
 * @details 欧拉序 + ST表
 * @details O(nlogn) + O(1)
 */
vector<int> euler_list;
int first_pos[N];
int depth[N];
void euler_dfs(int u, int fa) {
    euler_list.push_back(u);
    first_pos[u] = euler_list.size() - 1;
    for (int i = head[u]; ~i; i = edge[i].next) {
        int v = edge[i].to;
        if (v == fa) {
            continue;
        }
        depth[v] = depth[u] + 1;
        euler_dfs(v, u);
        euler_list.push_back(u);
    }
}
const int LOGN = 20;
const int N2   = 2 * N;
int LOG2[N2];
int f[N2][LOGN];

void prework(int root) {
    euler_dfs(root, -1);

    for (int i = 2; i < N2; ++i) {
        LOG2[i] = LOG2[i / 2] + 1;
    }
    for (int i = 0; i < euler_list.size(); ++i) {
        f[i][0] = i;
    }
    for (int k = 1; k < LOGN; ++k) {
        for (int i = 0; i + (1 << k) <= euler_list.size(); ++i) {
            int x = f[i][k - 1];
            int y = f[i + (1 << (k - 1))][k - 1];
            if (depth[euler_list[x]] <= depth[euler_list[y]]) {
                f[i][k] = x;
            }
            else {
                f[i][k] = y;
            }
        }
    }
}
int lca(int u, int v) {
    int l = first_pos[u];
    int r = first_pos[v];
    if (l > r) {
        swap(l, r);
    }
    int len = r - l + 1;
    int k   = LOG2[len];
    int x   = f[l][k];
    int y   = f[r - (1 << k) + 1][k];
    if (depth[euler_list[x]] <= depth[euler_list[y]]) {
        return euler_list[x];
    }
    return euler_list[y];
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);


    return 0;
}
