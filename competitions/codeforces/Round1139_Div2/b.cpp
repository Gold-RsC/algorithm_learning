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

void solve() {
    int x, k;
    cin >> x >> k;

    if (k == 1) {
        cout << (x <= 3 ? "YES\n" : "NO\n");
        return;
    }
    if (x > 2 * k + ((k + 1) / 2) || x < k + (k / 2)) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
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
