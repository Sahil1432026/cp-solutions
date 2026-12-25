#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>v(n+1);
    for(int i=1; i<=n; i++) cin>>v[i];
    ll ans=LLONG_MIN;
    int start=max(1,n-2*k-1);
    for(int i=start; i<=n; i++)
    {
        for(int j=i+1; j<=n; j++)
        {
            ll temp=i*1LL*j-k*1LL*(v[i]|v[j]);
            if(temp>ans) ans=temp;
        }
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