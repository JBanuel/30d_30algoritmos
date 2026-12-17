// Learning Languages
// Link: https://codeforces.com/problemset/problem/277/A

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

    DSU dsu(n + m + 1);
    bool anyLanguage = false;

    for (int i = 1; i <= n; i++) {
        int k;
        cin >> k;
        if (k > 0) anyLanguage = true;
        while (k--) {
            int lang;
            cin >> lang;
            dsu.unite(i, n + lang);              
        }
    }

    if (!anyLanguage) {                          
        cout << n << '\n';
        return;
    }

    set<int> groups;
    for (int i = 1; i <= n; i++)
        groups.insert(dsu.find(i));              

    cout << groups.size() - 1 << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}