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
#define int __int128
__int128 read() {
    __int128 x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        x  = x * 10 + ch - '0';
        ch = getchar();
    }
    return x * f;
}
istream& operator>>(istream& is, __int128& a) {
    __int128 x = 0, f = 1;
    char ch;
    is.get(ch);
    while (ch < '0' || ch > '9') {
        if (ch == '-')
            f = -1;
        is.get(ch);
    }
    while (ch >= '0' && ch <= '9') {
        x = x * 10 + ch - '0';
        is.get(ch);
    }
    a = x * f;
    return is;
}
void print(__int128 x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) {
        print(x / 10);
    }
    putchar(x % 10 + '0');
}
ostream& operator<<(ostream& os, __int128 x) {
    if (x < 0) {
        os << '-';
        x = -x;
    }
    if (x > 9) {
        os << __int128(x / 10);
    }
    os << char(x % 10 + '0');
    return os;
}
__int128 abs(__int128 x) {
    return x < 0 ? -x : x;
}

int a, x, k;
bool check(int mid) {
    int p2 = a + mid * x;
    if (mid <= k) {
        return mid < p2;
    }

    int c = k;

    int r = (mid - c) % (c + 1);


    if ((mid - c) / (c + 1) >= 63) {
        return false;
    }


    int l0 = (mid - c) / (c + 1) + (r > 0 ? 1 : 0);
    if (r > 0) {
        r--;
    }

    if (l0 >= 63) {
        return true;
    }
    int p1 = (1ll << l0) - 1;
    p1 += r * ((1ll << ((mid - c) / (c + 1) + 2)) - 1);
    p1 += (c - r) * ((1ll << ((mid - c) / (c + 1) + 1)) - 1);

    return p1 < p2;
}
void solve() {
    cin >> a >> x >> k;

    int l = k, r = 100000001000000000ll;
    int ans = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (check(mid)) {
            ans = mid;
            l   = mid + 1;
        }
        else {
            r = mid - 1;
        }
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
