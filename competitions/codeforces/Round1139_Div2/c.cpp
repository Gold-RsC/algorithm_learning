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
int p[N];
void solve() {
    int n;
    cin >> n;

    map<int, int> m;  // p,idx

    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        p[i] = a[i] + p[i - 1];
    }
    int ans = 0;
    for (int i = 1; i < n; ++i) {
        if (p[n] + 1 - p[i] && p[i] % (p[n] + 1 - p[i]) == 0 && m.count(p[i] / (p[n] + 1 - p[i]))) {
            ans += m[p[i] / (p[n] + 1 - p[i])];
        }
        else if (p[n] + 1 - p[i] == 0 && p[i] == 0) {
            ans += i - 1;
        }
        m[p[i]]++;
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
