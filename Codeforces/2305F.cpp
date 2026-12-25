#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    ll a[n+1];
    for(int i=1; i<=n; i++) cin>>a[i];
    ll ans=0;
    ll prev=0;
    ll min_r=n+1;
    for(int i=1; i<=n; i++)
    {
        ll l=max(i-a[i]+1,prev+1);
        ll r=l+a[i]-1;
        if(l<=i && r<=n) min_r=min(min_r,r);
        if(i==min_r)
        {
            ans++;
            prev=min_r;
            min_r=n+1;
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