#include <bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai()   \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define endl '\n'
#define ll long long

void solve()
{
    int n;
    cin>>n;
    vector<int>pos(n+1);
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        pos[x]=i;
    }
    ll ans=0;
    int cur=0;
    for(int i=n; i>=1; i--){
        ans+=abs(cur-pos[i]);
        cur=pos[i];
    }
    cout<<ans<<endl;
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
