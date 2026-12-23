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

int n, x;
int a[N];
char c[N];
void solve() {
    cin >> n >> x;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        if (a[i] >= a[i - 1]) {
            a[i] = a[i];
            c[i] = '-';
            continue;
        }
        int multi = a[i] * x;
        int add   = a[i] + x;
        if (multi <= add) {
            if (multi >= a[i - 1]) {
                a[i] = multi;
                c[i] = '*';
            }
            else if (add >= a[i - 1]) {
                a[i] = add;
                c[i] = '+';
            }
            else {
                cout << "-1\n";
                return;
            }
        }
        else {
            if (add >= a[i - 1]) {
                a[i] = add;
                c[i] = '+';
            }
            else if (multi >= a[i - 1]) {
                a[i] = multi;
                c[i] = '*';
            }
            else {
                cout << "-1\n";
                return;
            }
        }
    }
    for (int i = 1; i <= n; ++i) {
        cout << c[i];
    }
    cout << '\n';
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
