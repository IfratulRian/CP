/*
██████╗     ██╗     █████╗     ███╗   ██╗
██╔══██╗    ██║    ██╔══██╗    ████╗  ██║
██████╔╝    ██║    ███████║    ██╔██╗ ██║
██╔══██╗    ██║    ██╔══██║    ██║╚██╗██║
██║  ██║    ██║    ██║  ██║    ██║ ╚████║
╚═╝  ╚═╝    ╚═╝    ╚═╝  ╚═╝    ╚═╝  ╚═══╝
*/

// Cristiano is the GOAT
#include <bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai()   \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define endl '\n'
#define ll long long
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define pb push_back
#define MAX 1000001
#define MOD 998244353
#define in insert
// string yy = "YES";
// string nn = "NO";
#define yy cout << "YES" << endl;
#define nn cout << "NO" << endl;

const int MAXA = 200005;
bool prime[MAXA];

void sieve()
{
    for (int i = 0; i < MAXA; i++)
        prime[i] = true;
    prime[0] = false;
    prime[1] = false;

    for (int i = 2; i * i < MAXA; i++)
    {
        if (prime[i])
        {
            for (int j = i * i; j < MAXA; j += i)
            {
                prime[j] = false;
            }
        }
    }
}

bool dfs(int pos,int n, int k, string s)
{
    if(pos < 0 || pos >= n || s[pos] == '#')return false;
    if(s[pos] == 'T')return true;
    s[pos] = '#';
    return dfs(pos + k,n,k,s) || dfs(pos - k,n,k,s);
}

void solve()
{
    int n;
    cin>>n;
    vector<vector<int>>v(n,vector<int>(n));
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
            if(i==j)sum+=v[i][j];
            else if(i+j+1==n && i!=j)sum+=v[i][j];
            else if(i==n/2 && i+j+1!=n && i!=j)sum+=v[i][j];
            else if(j==n/2 && i!=n/2 && i+j+1!=n && i!=j)sum+=v[i][j];
        }
    }
    cout<<sum<<endl;
}

int main()
{
    sieve();
    O_amay_BHaloBashe_Nai();
    // solve();
    int t;
    t = 1;
    //cin>>t;
    while (t--)
    {
        solve();
    }
    return 0;
}
