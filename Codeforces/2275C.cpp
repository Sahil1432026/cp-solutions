#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    ll pref[n-4]={};
    map<ll,vector<int>>m;
    for(int i=0; i<n-4; i++)
    {
        pref[i]=0LL+a[i]+a[i+2]-a[i+4];
        m[pref[i]].push_back(i);
    }
    ll ans=0;
    for(auto &[love,index]:m)
    {
        for(int i=0; i<index.size(); i++)
        {
            ll valid=i;
            for(int j=max(0,i-4); j<i; j++)
            {
                int diff=index[i]-index[j];
                if(diff==2 || diff==4) valid--;
            }
            ans+=valid;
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