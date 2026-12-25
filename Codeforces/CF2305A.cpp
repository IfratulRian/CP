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
    int a,b,c,d,e;
    cin>>a>>b>>c>>d>>e;
    //int ans=0;
    //if(a>=c && a<=d)ans=d+1;
    while(e--){
        if(a>=c && a<=d)a=d+1;
        if(e==0){
            cout<<a<<endl;
            return;
        }
        a+=b;
    }       
    //cout<<ans<<endl;
}

int main()
{
    O_amay_BHaloBashe_Nai();
    // solve();
    int t;
    //t = 1;
    cin>>t;
    while (t--)
    {
        solve();
    }
    return 0;
}
