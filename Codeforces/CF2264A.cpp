#include<bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define pb push_back
#define yy cout<<"YES"<<endl;
#define nn cout<<"NO"<<endl;

void solve(){
    int n;
    cin>>n;
    vector<int>p(n),v;
    for(int i=0;i<n;i++){
        cin>>p[i];
        if(p[i]!=i+1){
            v.pb(i+1);
        }
    }
    int sz=v.size();
    for(int i=0;i<sz;i++){
        if(p[v[i]-1]!=v[sz-i-1]){
            nn;
            return;
        }
    }
    yy;
}

int main(){
    O_amay_BHaloBashe_Nai();
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}#include<bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define pb push_back
#define yy cout<<"YES"<<endl;
#define nn cout<<"NO"<<endl;

void solve(){
    int n;
    cin>>n;
    vector<int>p(n),v;
    for(int i=0;i<n;i++){
        cin>>p[i];
        if(p[i]!=i+1){
            v.pb(i+1);
        }
    }
    int sz=v.size();
    for(int i=0;i<sz;i++){
        if(p[v[i]-1]!=v[sz-i-1]){
            nn;
            return;
        }
    }
    yy;
}

int main(){
    O_amay_BHaloBashe_Nai();
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
