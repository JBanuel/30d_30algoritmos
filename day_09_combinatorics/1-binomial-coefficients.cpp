// Binomial Coefficients
// Link: https://cses.fi/problemset/task/1079

#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 1000000007;
const int MAXN = 1000000;

ll fact[MAXN + 1], inv_fact[MAXN + 1];

ll power(ll base, ll exp) {
    ll result = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) result = result * base % MOD;
        base = base * base % MOD;
        exp >>= 1;
    }
    return result;
}

void precompute() {
    fact[0] = 1;
    for (int i = 1; i <= MAXN; i++)
        fact[i] = fact[i - 1] * i % MOD;

    inv_fact[MAXN] = power(fact[MAXN], MOD - 2);
    for (int i = MAXN; i > 0; i--)
        inv_fact[i - 1] = inv_fact[i] * i % MOD;
}

void solve() {
    int a, b;
    cin >> a >> b;
    cout << fact[a] * inv_fact[b] % MOD * inv_fact[a - b] % MOD << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    precompute();
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
