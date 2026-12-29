#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
 
        vector<string> s(n);
        for (auto &row : s) cin >> row;
 
     
        sort(s.begin(), s.end(), [](const string &a, const string &b) {
            return count(a.begin(), a.end(), '#') > count(b.begin(), b.end(), '#');
        });
 
        bool ok = true;
        for (int i = 1; i < n && ok; i++) {
            for (int j = 0; j < m; j++) {
                if (s[i][j] == '#' && s[i - 1][j] != '#') {
                    ok = false;
                    break;
                }
            }
        }
 
        cout << (ok ? "YES" : "NO") << '
';
    }
}