// Exponentiation
// Link: https://cses.fi/problemset/task/1095

#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long MODULO = 1000000007LL;
    long long a, b;
    cin>>a>>b;

    long long result = 1;
    a %= MODULO;

    while(b > 0){
        if(b & 1) result = result * a % MODULO;
        a = a * a % MODULO;
        b >>= 1;
    }

    cout << result << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
