// Subarray Sums II
// Link: https://cses.fi/problemset/task/1661

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long x;
    cin >> n >> x;

    map<long long, int> seen;
    seen[0] = 1;

    long long prefix = 0;
    long long count = 0;
    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        prefix += a;
        auto it = seen.find(prefix - x);
        if (it != seen.end()) count += it->second;
        seen[prefix]++;
    }

    cout << count << '\n';
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
