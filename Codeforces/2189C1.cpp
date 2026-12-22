#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=2; i<=n-1; i++) v.push_back(i^1);
    v.push_back(1);
    ll sum=accumulate(v.begin(),v.end(),0LL);
    v.insert(v.begin(),n*1LL*(n+1)/2-sum);
    for(auto x:v) cout<<x<<' ';
    cout<<'\n';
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