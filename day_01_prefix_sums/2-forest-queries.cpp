// Forest Queries
// Link: https://cses.fi/problemset/task/1652

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, q;
    cin>>n>>q;
    vector<vector<unsigned int>> grid (n + 1, vector<unsigned int> (n + 1, 0));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            char forest_cell;
            cin>>forest_cell;
            short to_add;
            if (forest_cell == '.') to_add = 0; else to_add = 1;
            grid[i][j] = grid[i - 1][j] + grid[i][j - 1] - grid[i -1][j - 1] + to_add;
        }
    }

    for(int _ = 0; _ < q; _++){
        int x1, y1, x2, y2;
        cin>>y1>>x1>>y2>>x2;
        cout<<grid[y2][x2] - grid[y2][x1 - 1] - grid[y1 - 1][x2] + grid[y1 - 1][x1 - 1]<<'\n'; 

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
