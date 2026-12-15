// Bracket Sequences I
// Link: https://cses.fi/problemset/task/2064

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007;

long long power(long long b, long long e) {
    long long r = 1;
    b %= MOD;
    while (e > 0) {
        if (e & 1) r = r * b % MOD;
        b = b * b % MOD;
        e >>= 1;
    }
    return r;
}

void solve() {
    int n;
    cin >> n;
    if (n % 2 == 1) {
        cout << 0 << "\n";
        return;
    }
    int k = n / 2;

    vector<long long> fact(n + 2), inv(n + 2);
    fact[0] = 1;
    for (int i = 1; i <= n + 1; i++) fact[i] = fact[i - 1] * i % MOD;
    inv[n + 1] = power(fact[n + 1], MOD - 2);
    for (int i = n + 1; i > 0; i--) inv[i - 1] = inv[i] * i % MOD;

    // Catalan(k) = (2k)! / (k! * (k+1)!)
    long long ans = fact[2 * k] * inv[k] % MOD * inv[k + 1] % MOD;
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
