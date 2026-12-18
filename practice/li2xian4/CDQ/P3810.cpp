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

int n, k;
struct A {
    int a, b, c;
    int w;
    int ans = 0;

    bool operator<(const A& _) const {
        if (a != _.a)
            return a < _.a;
        if (b != _.b)
            return b < _.b;
        return c < _.c;
    }
    bool operator==(const A& _) const {
        return a == _.a && b == _.b && c == _.c;
    }
    bool operator!=(const A& _) const {
        return !(*this == _);
    }
} p[N], a[N];
int _n;

int lowbit(int x) {
    return x & (-x);
}
int c[200010];
struct BIT {
    void add(int x, int v) {
        for (; x <= k; x += lowbit(x))
            c[x] += v;
    }
    int presum(int x) {
        int ans = 0;
        for (; x > 0; x -= lowbit(x))
            ans += c[x];
        return ans;
    }
} tree;

int inv_f[N];

void cdq(int l, int r) {
    if (l == r)
        return;
    int mid = (l + r) / 2;
    cdq(l, mid);
    cdq(mid + 1, r);

    sort(a + l, a + mid + 1, [](const A& x, const A& y) {
        return x.b < y.b;
    });
    sort(a + mid + 1, a + r + 1, [](const A& x, const A& y) {
        return x.b < y.b;
    });

    int j = l;
    for (int i = mid + 1; i <= r; ++i) {
        while (j <= mid && a[j].b <= a[i].b) {
            tree.add(a[j].c, a[j].w);
            ++j;
        }
        a[i].ans += tree.presum(a[i].c);
    }
    for (int t = l; t < j; ++t) {
        tree.add(a[t].c, -a[t].w);
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> k;
    for (int i = 1; i <= n; ++i)
        cin >> p[i].a >> p[i].b >> p[i].c;
    sort(p + 1, p + 1 + n);

    int w = 0;
    for (int i = 1; i <= n; ++i) {
        ++w;
        if (i == n || p[i] != p[i + 1]) {
            a[++_n] = p[i];
            a[_n].w = w;
            w       = 0;
        }
    }
    cdq(1, _n);

    for (int i = 1; i <= _n; ++i) {
        inv_f[a[i].ans + a[i].w - 1] += a[i].w;
    }

    for (int d = 0; d < n; ++d) {
        cout << inv_f[d] << '\n';
    }

    return 0;
}
