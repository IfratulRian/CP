#include<bits/stdc++.h>
using namespace std;
#define O_amay_BHaloBashe_Nai() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'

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
    int n,x;
    cin>>n>>x;
    int f=0;
    for(int i=n;i<=x;i++){
        if(check(i)){
            cout<<i<<endl;
            f=1;
            break;
        }
    }
    if(!f)cout<<-1<<endl;
}

int main(){
    O_amay_BHaloBashe_Nai();
    int t;
    t=1;
    while(t--){
        solve();
    }
    return 0;
}
