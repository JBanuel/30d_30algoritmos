// Array Division
// Link: https://cses.fi/problemset/task/1085

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    long long lo = *max_element(a.begin(), a.end());
    long long hi = accumulate(a.begin(), a.end(), 0LL);

    auto feasible = [&](long long S) {
        int parts = 1;
        long long cur = 0;
        for (long long x : a) {
            if (cur + x > S) {
                parts++;
                cur = x;
                if (parts > k) return false;
            } else {
                cur += x;
            }
        }
        return true;
    };

    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (feasible(mid)) hi = mid;
        else lo = mid + 1;
    }
    cout << lo << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
