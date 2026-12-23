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

/**
 * @brief 树的直径
 * @details 树形dp
 * @param d[x]: 以x节点为根节点，向下延申可形成的最长距离
 * @param ans: 经过x节点形成的最长直径
 */
int d[N];
int ans;
void dp(int u, int fa) {
    for (int i = head[u]; ~i; i = edge[i].next) {
        int v = edge[i].to;
        int w = edge[i].weight;

        if (v == fa) {
            continue;
        }
        dp(v, u);

        // 这里的d[u]为1-(i-1)内的最大向下距离
        ans  = max(ans, d[u] + d[v] + w);
        d[u] = max(d[u], d[v] + w);
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    return 0;
}
