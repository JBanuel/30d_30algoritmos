// Common Divisors
// Link: https://cses.fi/problemset/task/1081

#include <bits/stdc++.h>
using namespace std;

const int MAXX = 1000000;
int cnt[MAXX + 1];

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        cnt[x]++;
    }

    for (int d = MAXX; d >= 1; d--) {
        int multiples = 0;
        for (int m = d; m <= MAXX; m += d) {
            multiples += cnt[m];
            if (multiples >= 2) {
                cout << d << '\n';
                return;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
