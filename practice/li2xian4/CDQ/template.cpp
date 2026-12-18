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
 * @brief CDQ分治
 * @note
 *   1. 对点对(i,j)分成三类:
 *        l<=i<=j<=mid
 *        mid+1<=i<=j<=r
 *        l<=i<=mid,mid+1<=j<=r
 *      递归处理前两类，设法处理第三类
 *   2. 三维偏序问题:
 *        以指标a排序并CDQ分治
 *        对[l,mid],[mid+1,r]以指标b排序
 *        分离指针i,j同时扫描两区间，保持arr[i].b<=arr[j].b
 *        树状数组维护arr[j].c>=arr[k].c(l<=k<=i)的k的数量
 */
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);


    return 0;
}
