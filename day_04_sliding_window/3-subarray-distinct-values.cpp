// Subarray Distinct Values
// Link: https://cses.fi/problemset/task/2428

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    vector<long long> numbers (n);
    for(auto& x : numbers) cin>>x;
    
    long long sub_arr = 0;
    unordered_map<long long, int> counter;
    int l = 0;

    for(int r = 0; r < n; r++){
        counter[numbers[r]]++;
        while((int)counter.size() > k){
            if(--counter[numbers[l]] == 0) counter.erase(numbers[l]);
            l++;
        }
        sub_arr += r - l + 1;
    }
    cout<<sub_arr;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
