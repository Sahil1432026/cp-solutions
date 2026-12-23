#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
void solve(){
    int n;
    cin>>n;
    ll a[n+1];
    for(int i=1; i<=n; i++) cin>>a[i];
    vector<vector<ll>>dp(n+1,{INF,INF});
    dp[1][0]=0;
    dp[2][0]=dp[2][1]=llabs(a[1]-a[2]);
    for(int i=3; i<=n; i++)
    {
        dp[i][0]=min(dp[i-1][0]+llabs(a[i]-a[i-1]),dp[i-1][1]+llabs(a[i]-a[i-2]));
        ll diff=llabs(a[i]-a[i-1]);
        dp[i][1]=dp[i-2][0]+llabs(a[i]-a[i-2])+diff;
        if(i>=4) dp[i][1]=min(dp[i][1],dp[i-2][1]+llabs(a[i]-a[i-3])+diff);
    }
    cout<<min(dp[n][0],dp[n][1])<<'\n';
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