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
 * @brief 已知中序+前/后序求整棵树
 */
vector<int> pre, in, post;
map<int, int> posOf;  // posOf[x] = x 在中序中的下标
// ---------- 1) 前序 + 中序 ----------
// pre[pl..pr], in[il..ir]
int build_pre_in(int pl, int pr, int il, int ir) {
    if (pl > pr)
        return 0;
    int root = pre[pl];
    int pos  = posOf[root];
    int len  = pos - il;  // 左子树大小
    int L    = build_pre_in(pl + 1, pl + len, il, pos - 1);
    int R    = build_pre_in(pl + len + 1, pr, pos + 1, ir);
    if (L) {
        add_edge(root, L);
    }
    if (R) {
        add_edge(root, R);
    }
    return root;
}

// ---------- 2) 后序 + 中序 ----------
// post[pl..pr], in[il..ir]
int build_post_in(int pl, int pr, int il, int ir) {
    if (pl > pr)
        return 0;
    int root = post[pr];  // 后序最后一个是根
    int pos  = posOf[root];
    int len  = pos - il;  // 左子树大小
    int L    = build_post_in(pl, pl + len - 1, il, pos - 1);
    int R    = build_post_in(pl + len, pr - 1, pos + 1, ir);
    if (L) {
        add_edge(root, L);
    }
    if (R) {
        add_edge(root, R);
    }
    return root;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    return 0;
}
