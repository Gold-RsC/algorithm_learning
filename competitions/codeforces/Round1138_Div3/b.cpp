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

void solve() {
    int n, k, p;
    cin >> n >> k >> p;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    int q = 0;
    while (q * k <= n) {
        int w = 0;
        for (int i = q * k + 1; i <= q * k + k; ++i) {
            if (i > n) {
                goto out;
            }
            w += a[i];
        }
        if (w <= p) {
            ++q;
        }
        else {
            break;
        }
    }
out:
    int ans = q * p;
    for (int i = q * k + 1; i <= n; ++i) {
        ans += a[i];
    }
    cout << ans << '\n';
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
