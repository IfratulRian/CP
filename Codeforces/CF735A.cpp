#include <bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai()   \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define endl '\n'
#define yy cout << "YES" << endl;
#define nn cout << "NO" << endl;

bool dfs(int pos,int n, int k, string s)
{
    if(pos < 0 || pos >= n || s[pos] == '#')return false;
    if(s[pos] == 'T')return true;
    s[pos] = '#';
    return dfs(pos + k,n,k,s) || dfs(pos - k,n,k,s);
}

void solve()
{
    int n,k;
    string s;
    cin>>n>>k>>s;
    int pos=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='G'){
            pos=i;
            break;
        }
    }
    if(dfs(pos,n,k,s))yy
    else nn
}

int main()
{
    O_amay_BHaloBashe_Nai();
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}
