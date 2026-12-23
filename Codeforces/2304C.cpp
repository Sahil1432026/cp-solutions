#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,s;
    cin>>n>>s;
    if(s<n*(n+1)/2)
    {
        cout<<"-1\n";
        return;
    }
    vector<int>v;
    for(int i=1; i<=n; i++) v.push_back(i);
    int csum=n*(n+1)/2;
    int diff=s-csum;
    for(int i=0; i<n; i++) v[i]+=diff/n;
    int left=diff%n;
    int i=n-1;
    while(left)
    {
        v[i]++;
        i--;
        left--;
    }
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