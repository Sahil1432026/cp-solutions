#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    map<ll,ll>m;
    for(int i=0; i<n; i++)
    {
        ll x;
        cin>>x;
        m[x]++;
    }
    ll ans=0;
    for(auto &[num,freq]:m)
    {
        if(freq>1)
        {
            if(num==(1LL<<30))
            {
                ans+=freq*(freq-1)/2;
                break;
            }
            m[num+(num&-num)]+=freq-1;
            ans+=freq-1;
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