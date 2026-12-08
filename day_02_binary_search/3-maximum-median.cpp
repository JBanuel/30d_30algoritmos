// Maximum Median
// Link: https://codeforces.com/problemset/problem/1201/C

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    sort(a.begin(), a.end());

    int mid_idx = n / 2;

    auto feasible = [&](long long M) {
        long long cost = 0;
        for (int i = mid_idx; i < n; i++) {
            if (a[i] >= M) break;
            cost += M - a[i];
            if (cost > k) return false;
        }
        return true;
    };

    long long lo = a[mid_idx], hi = a[mid_idx] + k;
    while (lo < hi) {
        long long mid = lo + (hi - lo + 1) / 2;
        if (feasible(mid)) lo = mid;
        else hi = mid - 1;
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
