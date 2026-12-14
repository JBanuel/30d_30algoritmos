// The Football Season
// Link: https://codeforces.com/problemset/problem/1244/C

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n, p, w, d;
    cin >> n >> p >> w >> d;

    for (ll y = 0; y < w; y++) {
        ll rest = p - y * d;
        if (rest < 0) break;
        if (rest % w != 0) continue;

        ll x = rest / w;
        if (x + y <= n) {
            cout << x << ' ' << y << ' ' << n - x - y << '\n';
        } else {
            cout << -1 << '\n';
        }
        return;
    }
    cout << -1 << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
