#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    ll h;
    cin>>n>>h;
    ll a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    ll lo=1,hi=h;
    while(hi-lo>1)
    {
        ll mid=lo+(hi-lo)/2;
        ll damage=mid;
        for(int i=1; i<n; i++)
        {
            if((a[i]-a[i-1])<mid)
            {
                damage-=mid;
                damage+=a[i]-a[i-1];
            }
            damage+=mid;
        }
        if(damage<h) lo=mid+1;
        else hi=mid;
    }
    ll ans=hi;
    ll damage=lo;
    for(int i=1; i<n; i++)
    {
        if((a[i]-a[i-1])<lo)
        {
            damage-=lo;
            damage+=a[i]-a[i-1];
        }
        damage+=lo;
    }
    if(damage>=h) ans=lo;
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