// Ultra-QuickSort
// Link: https://open.kattis.com/problems/ultraquicksort

#include <bits/stdc++.h>
using namespace std;

vector<int> a, tmp;

long long merge_sort(int l, int r) {
    if (l >= r) return 0;
    int m = l + (r - l) / 2;
    long long cnt = merge_sort(l, m) + merge_sort(m + 1, r);

    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) {
        if (a[i] <= a[j]) {
            tmp[k++] = a[i++];
        } else {
            cnt += m - i + 1;
            tmp[k++] = a[j++];
        }
    }
    while (i <= m) tmp[k++] = a[i++];
    while (j <= r) tmp[k++] = a[j++];
    for (int x = l; x <= r; x++) a[x] = tmp[x];
    return cnt;
}

void solve() {
    int n;
    cin >> n;
    a.resize(n);
    tmp.resize(n);
    for (auto& x : a) cin >> x;
    cout << merge_sort(0, n - 1) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}