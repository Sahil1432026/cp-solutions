#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;
    cin>>n>>k;
    vector<ll>v(n);
    for(int i=0; i<n; i++) cin>>v[i];
    sort(v.begin(),v.end());
    ll lo=v[n/2];
    ll hi=2e9;
    while(hi-lo>1)
    {
        ll mid=lo+(hi-lo)/2;
        ll op=mid-v[n/2];
        for(int i=n/2+1; i<n; i++)
        {
            if(v[i]<mid) op+=mid-v[i];
            else break;
        }
        if(op<=k) lo=mid;
        else hi=mid-1;
    }
    ll ans=lo;
    ll op=hi-v[n/2];
    for(int i=n/2+1; i<n; i++)
    {
        if(v[i]<hi) op+=hi-v[i];
        else break;
    }
    if(op<=k) ans=hi;
    cout<<ans<<'\n';
    return 0;
}