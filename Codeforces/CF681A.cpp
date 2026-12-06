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
// string yy = "YES";
// string nn = "NO";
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

bool check(int n){
    map<int,int>freq;
    int count=0;
    while(n>0){
        int rem=n%10;
        freq[rem]++;
        n/=10;
        count++;
    }
    if(freq.size()==count)return true;
    else return false;
}

void solve(){
    int n,b,a;
    int f=0;
    string s;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>s>>b>>a;
        if(b>=2400&&a>b)f=1;
    }
    if(f)yy
    else nn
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
