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
    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        int p;
        cin >> p;
        a[p] = i;
    }

    int ans  = 0;
    int last = 1;
    for (int i = n; i; --i) {
        ans += abs(a[i] - last);
        last = a[i];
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
