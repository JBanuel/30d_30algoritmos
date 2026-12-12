// Fibonacci Numbers
// Link: https://cses.fi/problemset/task/1722

#include <bits/stdc++.h>
using namespace std;

typedef array<array<long long, 2>, 2> mat;

long long MODULO = 1000000007;
//wtf fibonacci can be calculated as a matmult
mat matmult(mat& A, mat& B){
    mat C = {{{0, 0}, {0, 0}}};
    for(int i = 0; i < 2; i++)
    for(int j = 0; j < 2; j++)
    for(int k = 0; k < 2; k++)
    C[i][j] = (C[i][j] + A[i][k] * B[k][j]) % MODULO;
    return C;
}

void solve() {
    long long n;
    cin>>n;
    mat res = {{{1, 0}, {0, 1}}};
    mat M = {{{1, 1}, {1, 0}}};
    while(n > 0){
        if(n & 1) res = matmult(res, M);
        M = matmult(M, M);
        n >>= 1;
    }
    cout<<res[0][1]<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
