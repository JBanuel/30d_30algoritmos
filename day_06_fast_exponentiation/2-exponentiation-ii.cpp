// Exponentiation II
// Link: https://cses.fi/problemset/task/1712

#include <bits/stdc++.h>
using namespace std;


//wtf fremat's theorem
long long power(long long a, long long b, long long m){
    long long result = 1;
    a %= m;
    while(b > 0){
        if(b & 1) result = result * a % m;
        a = a * a % m;
        b >>= 1;
    }

    return result;
}

void solve() {
    long long MODULO = 1000000007LL;
    long long a, b, c;
    cin>>a>>b>>c;

    cout<<power(a, power(b, c, MODULO -1 ), MODULO)<<'\n';

    
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}
