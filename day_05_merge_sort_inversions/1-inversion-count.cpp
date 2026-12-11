// Inversion Count
// Link: https://www.spoj.com/problems/INVCNT/

#include <bits/stdc++.h>
using namespace std;

vector<long long> tmp;
void merge_sort(vector<int>& nums, int l, int r, long long& count){
    if(l >= r) return;

    int m = l + (r - l) / 2;
    merge_sort(nums, l , m, count);
    merge_sort(nums, m + 1, r, count);

    int i = l, j = m + 1, k = l;
    while(i <= m && j <= r){
        if (nums[i] <= nums[j]) {
            tmp[k++] = nums[i++];
        } else {
            count += m - i + 1;
            tmp[k++] = nums[j++];
        }

    }
    while (i <= m) tmp[k++] = nums[i++];
    while (j <= r) tmp[k++] = nums[j++];
    for (int x = l; x <= r; x++) nums[x] = tmp[x];
}
void solve() {
    int n;
    cin>>n;
    long long count = 0;
    vector<int> nums (n);
    tmp.resize(n);
    for(auto& x : nums)cin>>x;
    merge_sort(nums, 0, n - 1, count);
    cout<<count<<'\n';

    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
