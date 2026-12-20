#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    ll a[n+1];
    ll pref[n+1]={};
    for(int i=1; i<=n; i++) cin>>a[i];
    pref[1]=a[1];
    ll ans=a[1];
    for(int i=2; i<=n; i++)
    {
        ll s=pref[i-1];
        if((a[i]>=0 && s>=0) || (a[i]<0 && s<0)) a[i]+=s;
        else a[i]-=s;
        ans=max(ans,a[i]);
        pref[i]=pref[i-1]+a[i];
        cout<<pref[i]<<' ';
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