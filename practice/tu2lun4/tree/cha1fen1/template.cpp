#include <iostream>
#include <iomanip>
#include <array>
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
#include <limits>
#include <iterator>
#include <cmath>
#include <cstring>
#include <cstdint>
using namespace std;
#define int long long

struct Edge {
    int next;
    int to;
};
vector<Edge> edge;
vector<int> head;
void init_edge(int n) {
    edge.clear();
    head.assign(n + 1, -1);
}
void add_edge(int u, int v) {
    edge.push_back({head[u], v});
    head[u] = edge.size() - 1;
}

/**
 * @brief 树上差分
 * @details
 *   x->y上加v:
 *     d[x]+=v;
 *     d[y]+=v;
 *     d[lca(x,y)]-=2*v
 *   所有更新结束后只要dfs叶子到根更新一下就能得到真实边权
 */
int d[N];
void update(int x, int y, int v) {
    d[x] += v;
    d[y] += v;
    d[lca(x, y)] -= 2 * v;
}
void dfs(int u, int fa) {
    for (int i = head[u]; ~i; i = edge[i].next) {
        int v = edge[i].to;
        if (fa == v) {
            continue;
        }
        dfs(v, u);
        w[u] += w[v];
    }
    w[u] += d[u];
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    return 0;
}
