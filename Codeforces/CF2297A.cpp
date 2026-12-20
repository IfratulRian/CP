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
    int n,x;
    cin>>n>>x;
    vector<int>a(n);
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++){
        long long ans=0;
        for(int j=0;j<=i+1;j++){
            long long sum=0;
            int mx=0,k=0;
            for(int p=0;p<=i+1;p++){
                int val;
                if(p==j)val=x;
                else val=a[k++];
                // cout<<"V "<<val<<" k "<<k<<endl;
                mx=max(mx,val);
                //cout<<"MX "<<mx<<endl;
                sum+=mx;
                //cout<<"p "<<sum;
            }
            //cout<<endl;
            // cout<<"Sum "<<sum<<endl;
            ans=max(ans,sum);
        }
        cout<<ans<<" ";
    }
    cout<<endl;
}

int main()
{
    O_amay_BHaloBashe_Nai();
    int t;
    cin>>t;
    while (t--){
        solve();
    }
    return 0;
}
