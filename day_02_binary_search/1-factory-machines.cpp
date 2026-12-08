// Factory Machines
// Link: https://cses.fi/problemset/task/1620

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long t;
    cin>>n>>t;

    vector<long long> k(n);
    for(auto& x : k) cin>>x;

    long long lo = 1, hi = *min_element(k.begin(), k.end()) * t;

    while (lo < hi){

        long long mid = lo + (hi - lo) / 2;
        long long made = 0;
        for (int i = 0; i < n; i++) {
            made += mid / k[i];
            if (made >= t) break;
        }
        if (made >= t) hi = mid;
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
