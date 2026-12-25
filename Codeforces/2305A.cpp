#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;
    ll t=a;
    int ring=1;
    if(a>=l && a<=r) t=r+1;
    while(ring<k)
    {
        t+=d;
        if(t>=l && t<=r) t=r+1;
        ring++;
    }
    cout<<t<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}