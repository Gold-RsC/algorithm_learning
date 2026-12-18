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
const int N = 1e5 + 5;

int a[N];

void solve() {
    int n;
    cin >> n;
    int u = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        u |= a[i];
    }
    // 松弛操作，寻找能到达w的最少操作次数
    vector<int> dp(128, n * 2);
    dp[0] = 0;
    for (int i = 1; i <= n; ++i) {
        for (int w = 0; w <= 127; ++w) {
            dp[w | a[i]] = min(dp[w | a[i]], dp[w] + 1);
        }
    }
    int ans = n;
    for (int b = 6; b >= 0; --b) {
        if (((u >> b) & 1) == 0) {
            continue;
        }
        int cnt = 0;
        int x   = 0;
        for (int i = 1; i <= n; ++i) {
            if ((a[i] >> b) & 1) {
                x |= a[i];
                ++cnt;
            }
        }
        // 寻找b位不是0且能补齐高位的数，与cnt相加就是要找的那个坐标
        for (int m = 0; m < 128; ++m) {
            if (((m >> b) & 1) || ((x | m) >> (b + 1)) != (u >> (b + 1))) {
                continue;
            }
            ans = min(ans, cnt + dp[m]);
        }
    }
    cout << n - ans << '\n';
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
