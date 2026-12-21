#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        long long x;
        scanf("%d %lld", &n, &x);
        vector<long long> a(n);
        for (auto &v : a) scanf("%lld", &v);
 
        for (int i = 1; i <= n; i++) {
            long long best = 0;
            for (int p = 0; p <= i; p++) {
                vector<long long> b;
                for (int j = 0; j < p; j++) b.push_back(a[j]);
                b.push_back(x);
                for (int j = p; j < i; j++) b.push_back(a[j]);
 
                long long cost = 0, mx = 0;
                for (long long v : b) {
                    mx = max(mx, v);
                    cost += mx;
                }
                best = max(best, cost);
            }
            printf("%lld ", best);
        }
        printf("
");
    }
    return 0;
}