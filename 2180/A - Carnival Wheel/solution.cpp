#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    //take the sectioss and break it in terms of the circles!
    cin>>t;
    while(t--) {
        int l,a,b;
        cin>>l>>a>>b;
        int maximus=a;
        int pos=a;
        for(int i=0;i<l;i++) {
            maximus=max(maximus,pos);
            pos=(pos+b)%l;
        }
        cout<<maximus<<endl;
 
    }
    return 0;
}