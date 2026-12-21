#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;
    cin >> n;
 
    map<string, set<string>> mp;
 
    for (int i = 0; i < n; i++)
    {
        string user;
        int m;
 
        cin >> user >> m;
 
        for (int j = 0; j < m; j++)
        {
            string file;
            cin >> file;
 
            mp[file].insert(user);
        }
    }
 
    vector<string> ans;
 
    for (auto x : mp)
    {
        if (x.second.size() >= 2)
        {
            ans.push_back(x.first);
        }
    }
 
    cout << ans.size() << endl;
 
    for (auto x : ans)
    {
        cout << x << endl;
    }
 
    return 0;
}