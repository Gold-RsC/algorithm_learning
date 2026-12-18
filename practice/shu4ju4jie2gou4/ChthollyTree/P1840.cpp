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

struct Node {
    int l, r;
    mutable int v;
    bool operator<(const Node& _) const {
        return l < _.l;
    }
};
struct ChthollyTree {
    set<Node> tree;
    int cnt;

    void build(int n) {
        for (int i = 1; i <= n; ++i) {
            tree.insert({i, i, 0});
        }
        cnt = n;
    }
    auto split(int x) {
        auto it = tree.lower_bound(Node{x, 0, 0});
        if (it != tree.end() && it->l == x) {
            return it;
        }
        --it;
        int l = it->l, r = it->r, v = it->v;
        tree.erase(it);
        tree.insert(Node{l, x - 1, v});
        return tree.insert(Node{x, r, v}).first;
    }
    void assign(int l, int r, int v) {
        auto itr = split(r + 1);  // 必须先r再l，否则有可能迭代器失效
        auto itl = split(l);
        for (auto it = itl; it != itr; ++it) {
            if (it->v == 0) {
                cnt -= (it->r - it->l + 1);
            }
        }
        tree.erase(itl, itr);
        tree.insert(Node{l, r, v});
    }
};

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m;
    cin >> n >> m;
    ChthollyTree tree;
    tree.build(n);
    while (m--) {
        int l, r;
        cin >> l >> r;
        tree.assign(l, r, 1);
        cout << tree.cnt << '\n';
    }

    return 0;
}
