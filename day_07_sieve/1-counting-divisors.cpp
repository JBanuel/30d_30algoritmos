// Counting Divisors
// Link: https://cses.fi/problemset/task/1713

#include <bits/stdc++.h>
using namespace std;

const int MAXX = 1000000;
int cnt[MAXX + 1];

void solve() {
    
    int _;
    cin>>_;
    cout << cnt[_] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    for (int d = 1; d <= MAXX; d++)
        for (int m = d; m <= MAXX; m += d)
            cnt[m]++;
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
