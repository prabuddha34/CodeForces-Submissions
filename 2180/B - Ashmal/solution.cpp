#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    //take the sectioss and break it in terms of the circles!
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        string s[n];
        for(int i=0;i<n;i++) {
            cin>>s[i];
        }
        string ans ="";
        for(int i=0;i<n;i++) {
            if (s[i]+ans<ans+s[i]) {
                ans=s[i]+ans;
            }
            else {
                ans=ans+s[i];
            }
 
        }
        cout<<ans<<endl;
 
    }
    return 0;
}