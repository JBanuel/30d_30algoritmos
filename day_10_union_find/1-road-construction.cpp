// Road Construction
// Link: https://cses.fi/problemset/task/1676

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
    int n, m;
    cin >> n >> m;

    DSU dsu(n + 1);
    int components = n;
    int largest = 1;

    while (m--) {
        int a, b;
        cin >> a >> b;
        if (dsu.unite(a, b)) {
            components--;
            largest = max(largest, dsu.size(a));
        }
        cout << components << ' ' << largest << '\n';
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