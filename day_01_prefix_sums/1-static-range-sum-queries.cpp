// Static Range Sum Queries
// Link: https://cses.fi/problemset/task/1646

#include <bits/stdc++.h>
using namespace std;

void solve() {
    unsigned int n, q;
    cin>>n>>q;
    vector<int> arr (n, 0);
    for(int i = 0; i < n; ++i){
        int aux;
        cin>>aux;
        arr[i] = aux;
    }
    //arr:      [n0, n1, n2, ..., ni]

    vector<long long> pref_sum(n + 1, 0);
    for(int i = 1; i < pref_sum.size(); ++i){
        pref_sum[i] = pref_sum[i -1] + arr[i - 1];
    }
    //pref_sum: [0, n0, n0 + n1, n0 + n1 + n2, ..., ∑ arr]

    for(int _ = 0; _ < q; ++_){
        int s, e;
        cin>>s>>e;
        cout<<pref_sum[e] - pref_sum[s - 1]<<'\n';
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
