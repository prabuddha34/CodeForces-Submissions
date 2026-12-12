#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
 
    vector<long long> cnt(25, 0);
 
    long long sum = 0;
 
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
 
        cnt[a]++;
        sum += (1LL << a);
    }
 
    long long target = sum / 2;
    long long x = 0;
 
    for (int i = 24; i >= 0; i--) {
        long long val = (1LL << i);
 
        long long take = min(cnt[i], (target - x) / val);
 
        x += take * val;
    }
 
    cout << x * (sum - x) << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}