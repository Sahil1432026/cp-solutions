#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int a[n];
    vector<ll>v(32);
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        v[31-__builtin_clz(a[i])]++;
    }
    ll ans=0;
    for(auto x:v) ans+=x*(x-1)/2;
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