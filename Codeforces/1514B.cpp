#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e9+7;
void solve(){
    int n,k;
    cin>>n>>k;
    ll ans=1;
    while(k)
    {
        ans=(ans*1LL*n)%M;
        k--;
    }
    cout<<ans<<'\n';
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