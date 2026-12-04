#include<bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define rall(v) v.rbegin(),v.rend()

void solve(){
    int n;
    cin>>n;
    int m;
    cin>>m;
    vector<int>v(n);
    for(auto &x:v)cin>>x;
    sort(rall(v));
    int count=0;
    for(int i=0;i<n;i++){
        if(m<=0)break;
        m-=v[i];
        count++;
    }
    cout<<count<<endl;
}

int main(){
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
