#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    int a[n+1];
    ll pref[n+1]={};
    for(int i=1; i<=n; i++)
    {
        cin>>a[i];
        pref[i]=pref[i-1]+a[i];
    }
    vector<ll>count(k);
    ll ans=0;
    for(int i=k+1; i<=n; i++)
    {
        count[pref[i-k-1]%k]++;
        ans+=count[pref[i]%k];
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