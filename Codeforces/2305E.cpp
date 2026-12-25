#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    map<pair<ll,int>,ll>m;
    ll sum=0;
    ll ans=0;
    int parity=0;
    m[{0,0}]=1;
    for(int i=1; i<=n; i++)
    {
        char com;
        cin>>com;
        if(com=='S') parity^=1;
        else
        {
            int x;
            cin>>x;
            sum+=parity?-x:x;
        }
        ans+=m[{sum,parity}];
        m[{sum,parity}]++;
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