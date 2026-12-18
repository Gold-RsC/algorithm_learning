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
#include <cmath>
#include <climits>
#include <cstring>
#include <cstdint>
using namespace std;
#define int long long
const int N = 1e5 + 10;

/**
 * @note 只有满足结合律和差分性质的运算才可使用
 * @note 支持单点修改和区间查询
 * @note
 *   1. fa[i]=i+lowbit(i)
 *   2. c[u]真包含于c[fa[u]]
 *   3. c[u]要么包含或被包含于c[v]，要么二者不相交
 *   4. lowbit(fa[i])>lowbit(i)
 *   5. height[i]=log2(lowbit(i))
 *
 */
int lowbit(int x) {
    return x & (-x);
}
int a[N];
struct BIT {
    vector<int> c;  // c[i] 管理 (i - lowbit(i), i] 区间
    int n;
    BIT(int _n)
        : c(_n + 1, 0),
          n(_n) {
    }
    void build() {
        for (int i = 1; i <= n; ++i) {
            c[i] += a[i];
            int j = i + lowbit(i);
            if (j <= n) {
                c[j] += c[i];
            }
        }
    }
    // 单点更新
    void add(int pos, int val) {
        for (int i = pos; i <= n; i += lowbit(i)) {
            c[i] += val;
        }
    }
    // 前缀和
    int presum(int pos) {
        int res = 0;
        for (int i = pos; i > 0; i -= lowbit(i)) {
            res += c[i];
        }
        return res;
    }
    // 区间查询(左闭右闭)
    int query(int left, int right) {
        return presum(right) - presum(left - 1);
    }
};

/**
 * @brief 查询第k小
 */
int kth(int k) {
    int x = 0;
    for (int i = log2(n); i >= 0; --i) {
        int next = x + (1 << i);
        if (next <= n && c[next] < k) {
            x = next;
            k -= c[next];
        }
    }
    return x + 1;
}
/**
 * @brief 逆序对数(见排序章节)
 */

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    return 0;
}
