#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    int lo=1,hi=2000000000;
    while(hi-lo>1)
    {
        int mid=lo+(hi-lo)/2;
        ll water=0;
        for(int i=0; i<n; i++)
        {
            if(a[i]<mid) water+=mid-a[i];
        }
        if(water<=x) lo=mid;
        else hi=mid-1;
    }
    int ans=lo;
    ll water=0;
    for(int i=0; i<n; i++)
    {
        if(a[i]<hi) water+=hi-a[i];
    }
    if(water<=x) ans=hi;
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