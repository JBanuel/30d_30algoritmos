// Ferris Wheel
// Link: https://cses.fi/problemset/task/1090

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> p(n);
    for (auto& w : p) cin >> w;
    sort(p.begin(), p.end());

    int l = 0, r = n - 1, gondolas = 0;
    while (l <= r) {
        if (l < r && p[l] + p[r] <= x) ++l;   
        --r;                                
        ++gondolas;
    }
    cout << gondolas << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
