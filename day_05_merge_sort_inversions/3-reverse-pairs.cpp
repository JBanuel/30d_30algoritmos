// Reverse Pairs
// Link: https://leetcode.com/problems/reverse-pairs/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> tmp;

    void merge_sort(vector<int>& nums, int l, int r, long long& count) {
        if (l >= r) return;

        int m = l + (r - l) / 2;
        merge_sort(nums, l, m, count);
        merge_sort(nums, m + 1, r, count);

        int j = m + 1;
        for (int i = l; i <= m; i++) {
            while (j <= r && (long long)nums[i] > 2LL * nums[j]) j++;
            count += j - (m + 1);
        }

        int i = l, k = l;
        j = m + 1;
        while (i <= m && j <= r) {
            if (nums[i] <= nums[j]) tmp[k++] = nums[i++];
            else                    tmp[k++] = nums[j++];
        }
        while (i <= m) tmp[k++] = nums[i++];
        while (j <= r) tmp[k++] = nums[j++];
        for (int x = l; x <= r; x++) nums[x] = tmp[x];
    }

    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        tmp.resize(n);
        long long count = 0;
        merge_sort(nums, 0, n - 1, count);
        return (int)count;
    }
};
