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
const int N = 2e5 + 5;

int a[N];
int dp[N][2];
void solve() {
    int n;
    cin >> n;
    dp[n + 1][0] = dp[n + 1][1] = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        int b;
        cin >> b;
        a[i] -= b;
    }
    for (int i = n; i >= 1; --i) {
        dp[i][0] = max(dp[i + 1][0] + a[i], dp[i + 1][1]);
        dp[i][1] = min(dp[i + 1][1] - a[i], dp[i + 1][0]);
    }
    // cerr << "???" << endl;
    if (dp[1][0] > 0) {
        cout << "Sunny\n";
    }
    else if (dp[1][0] < 0) {
        cout << "Aubrey\n";
    }
    else {
        cout << "Draw\n";
    }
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
