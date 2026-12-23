#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    cin>>s;
    map<char,int>mp;
    for(auto x : s)mp[x]++;
    cout<<min((int)mp.size(),(int)s.size()/2)<<endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
    return 0;
}
