// Sum of Two Values
// Link: https://cses.fi/problemset/task/1640

#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; 
    long long target;
    cin>>n>>target;
    vector<pair<long long, int>> numbers (n);

    for(int i = 0; i < n; i++){
        cin>>numbers[i].first;
        numbers[i].second = i + 1;
    }

    sort(numbers.begin(), numbers.end());

    int l = 0;
    int r = n -1;
    while( l < r ){
        long long sum = numbers[l].first + numbers[r].first;
        if (sum == target) {
            cout << numbers[l].second << ' ' << numbers[r].second << '\n';
            return;
        }
        else if (sum > target) r--;
        else l++;
    }
    cout << "IMPOSSIBLE" << '\n';
}

// std::hash<long long> is the identity in GCC and clang, and the bucket is
// hash % (a prime from a known list). Anti-hash tests use multiples of that
// prime so every key lands in the same bucket -> O(n) per operation.
// Fix: SplitMix64 mixes the bits, and a time-based random seed R makes the
// bucket of each value unpredictable, so no test can be prepared against it.
// https://claude.ai/artifact/FbNiinAp7MkrEHgQbBC3P7
struct SplitMix {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t R = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + R);
    }
};

void solve_with_hashing() {
    int n;
    long long target;
    cin>>n>>target;
    vector<long long> numbers (n, 0);

    unordered_map<long long, int, SplitMix> positions;
    int idx = 0;
    for(auto& _ : numbers){
        cin>>_;
        if(positions.find(_) ==  positions.end()){
            positions[_] = idx; 
        }
        if( positions.find(target - _) != positions.end() && positions[target - _] != idx){ cout<< idx + 1 << ' ' << positions[target - _] + 1 << '\n'; return;}
        ++idx;
    }
    cout<<"IMPOSSIBLE"<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
    return 0;
}
