// Line
// Link: https://codeforces.com/problemset/problem/7/C

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Returns g = gcd(a, b) (may be negative) and sets x, y so that a*x + b*y = g
ll extgcd(ll a, ll b, ll &x, ll &y) {
    if (b == 0) {
        x = 1; y = 0;
        return a;
    }
    ll x1, y1;
    ll g = extgcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

void solve() {
    ll A, B, C;
    cin >> A >> B >> C;

    ll x0, y0;
    ll g = extgcd(A, B, x0, y0);

    if (C % g != 0) {
        cout << -1 << '\n';
        return;
    }

    ll k = -C / g;
    cout << x0 * k << ' ' << y0 * k << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
