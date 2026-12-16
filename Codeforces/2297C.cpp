#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll cumulative_xor(ll x)
{
    if(x%4==0) return x;
    if(x%4==1) return 1;
    if(x%4==2) return x+1;
    return 0;
}
void solve(){
    ll n;
    cin>>n;
    ll x=cumulative_xor(n-1);
    if(x==n) cout<<0<<'\n';
    else if(x==0) cout<<1<<'\n';
    else cout<<2<<'\n';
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