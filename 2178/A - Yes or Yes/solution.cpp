#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
 
        int countY = 0;
        for(int i = 0; i < s.length(); i++) {
            if(s[i] == 'Y') {
                countY++;
            }
        }
 
        if(countY >= 2) {
            cout << "NO" << endl;
        }
        else {
            cout << "YES" << endl;
        }
    } //was thinking that i can use the max and do the shit work like the max val and if the max euqail to them then print yes 
    //not good
    return 0;
}