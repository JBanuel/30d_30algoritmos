// Subarray Sums I
// Link: https://cses.fi/problemset/task/1660

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long target;

    cin>>n>>target;
    vector<long long> numbers (n);
    for(auto& x : numbers) cin>>x;

    long long sum = 0, sub_arr = 0;
    int l = 0;

    for(int r = 0; r < n; r++){
        sum += numbers[r];
        while(sum > target){
            sum -= numbers[l];
            l++;
        }
        if(sum == target) sub_arr++;
        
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
