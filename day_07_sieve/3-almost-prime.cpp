// Almost Prime
// Link: https://codeforces.com/problemset/problem/26/A

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> pf(n + 1, 0);
    for (int p = 2; p <= n; p++) {
        if (pf[p] == 0) {                 
            for (int m = p; m <= n; m += p)
                pf[m]++;
        }
    }

    int ans = 0;
    for (int x = 1; x <= n; x++)
        if (pf[x] == 2) ans++;

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
