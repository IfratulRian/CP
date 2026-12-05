/*
██████╗     ██╗     █████╗     ███╗   ██╗
██╔══██╗    ██║    ██╔══██╗    ████╗  ██║
██████╔╝    ██║    ███████║    ██╔██╗ ██║
██╔══██╗    ██║    ██╔══██║    ██║╚██╗██║
██║  ██║    ██║    ██║  ██║    ██║ ╚████║
╚═╝  ╚═╝    ╚═╝    ╚═╝  ╚═╝    ╚═╝  ╚═══╝
*/

//Cristiano is the GOAT
#include<bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define ll long long
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define pb push_back
#define MAX 1000001
#define MOD 998244353
#define in insert
#define yy cout<<"YES"<<endl;
#define nn cout<<"NO"<<endl;

const int MAXA=200005;
bool prime[MAXA];

void sieve(){
    for(int i=0;i<MAXA;i++)prime[i]=true;
    prime[0]=false;
    prime[1]=false;

    for(int i=2;i*i<MAXA;i++){
        if(prime[i]){
            for(int j=i*i;j<MAXA;j+=i){
                prime[j]=false;
            }
        }
    }
}

void solve(){
    int n,k;
    cin>>n>>k;
    int ans=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        int count=0;
        while(x>0){
            int rem=x%10;
            if(rem==4 || rem==7)count++;
            x/=10;
        }

        if(count<=k)ans++;
    }
    cout<<ans<<endl;
}

int main(){
    sieve();
    O_amay_BHaloBashe_Nai();
    //solve();
    int t;
    t=1;
    //cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
