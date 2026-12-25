#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
const int M=1e9+7;
ll dp[N];
void solve(){
    int n,m;
    cin>>n>>m;
    vector<int>digits;
    while(n)
    {
        digits.push_back(n%10);
        n/=10;
    }
    ll ans=0;
    for(auto x:digits) ans=(ans+dp[x+m])%M;
    cout<<ans<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    for(int i=0; i<10; i++) dp[i]=1;
    for(int i=10; i<N; i++) dp[i]=(dp[i-10]+dp[i-9])%M;
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}