// Playlist
// Link: https://cses.fi/problemset/task/1141

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin>>n;
    vector<long long> songs (n);
    for(auto& x : songs) cin>>x;
    
    set<long long> window;
    int l = 0, best = 0;

    for (int r = 0; r < n; r++) {
        while (window.count(songs[r])) {
            window.erase(songs[l]);
            l++;
        }
        window.insert(songs[r]);
        best = max(best, r - l + 1);
    }

    cout << best << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
