#include <bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai()   \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define endl '\n'
#define ll long long
#define all(v) v.begin(), v.end()
#define pb push_back


void solve()
{
    ll n,m;
    cin>>n>>m;
    vector<vector<ll>>a(n,vector<ll>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)cin>>a[i][j];
    }
    vector<ll>o;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)o.push_back(a[j][i]);
        sort(all(o));
        for(int j=0;j<n;j++)a[j][i]=o[j];
        o.clear();
    }
    vector<vector<ll>>s(n,vector<ll>(m));
    for(int i=0;i<m;i++)s[n-1][i]=a[n-1][i]; 
    for(int i=n-2;i>=0;i--) {
        for(int j=0;j<m;j++) 
            s[i][j] = s[i+1][j]+a[i][j];
    }
    ll sum=0;
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<m;j++){
            sum+=abs(((n-i-1)*a[i][j])-s[i+1][j]);
        }
    }
    cout<<sum<<endl;
}

int main()
{
    O_amay_BHaloBashe_Nai();
    int t;
    cin>>t;
    while (t--)
    {
        solve();
    }
    return 0;
}
