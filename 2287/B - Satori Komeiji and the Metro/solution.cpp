#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<ll> a(n + 1), pref(n + 1, 0);
 
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            pref[i] = pref[i - 1] + a[i];
        }
 
        ll total = pref[n];
 
        auto check = [&](ll mid) {
            ll mandatorySum = 0;
            int cnt = 0;
 
            for (int i = 1; i <= n; i++) {
                bool mandatory = false;
 
                if (pref[n] - pref[i - 1] > mid)
                    mandatory = true;
 
                if (pref[i] > mid)
                    mandatory = true;
 
                if (mandatory) {
                    mandatorySum += a[i];
                    cnt++;
                }
            }
 
            return cnt < 2 || mandatorySum <= mid;
        };
 
        ll low = 0, high = total;
 
        while (low < high) {
            ll mid = low + (high - low) / 2;
 
            if (check(mid))
                high = mid;
            else
                low = mid + 1;
        }
 
        cout << low << '
';
    }
 
    return 0;
}