#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    vector<pair<int,int>>p;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        p.push_back({x,i+1});
    }
    sort(p.begin(),p.end());
    int elt=n;
    int curr=1;
    ll ans=0;
    while(elt>0)
    {
        ans+=llabs(curr-p[elt-1].second);
        curr=p[elt-1].second;
        elt--;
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