// Roads not only in Berland
// Link: https://codeforces.com/problemset/problem/25/D

#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, sz;
    DSU(int n) : parent(n), sz(n, 1) {
        iota(parent.begin(), parent.end(), 0);   
    }
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);      
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;               
        if (sz[a] < sz[b]) swap(a, b);           
        parent[b] = a;
        sz[a] += sz[b];
        return true;
    }
    bool same(int a, int b) { return find(a) == find(b); }
    int size(int x) { return sz[find(x)]; }
};

void solve() {
    int n;
    cin >> n;

    DSU dsu(n + 1);
    vector<pair<int,int>> redundant;

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;
        if (!dsu.unite(a, b))
            redundant.push_back({a, b});
    }

    vector<int> roots;
    for (int v = 1; v <= n; v++)
        if (dsu.find(v) == v) roots.push_back(v);

    cout << redundant.size() << '\n';
    for (int k = 0; k < (int)redundant.size(); k++) {
        auto [a, b] = redundant[k];
        cout << a << ' ' << b << ' ' << roots[0] << ' ' << roots[k + 1] << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}