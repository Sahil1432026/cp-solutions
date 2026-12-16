#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int a[n];
    ll sum=0;
    bool interior=0;
    for(int i=0; i<n;i++)
    {
        cin>>a[i];
        if(i>0 && i<n-1 && a[i]>1) interior=1;
        sum+=a[i];
    }
    if(interior) cout<<sum-1<<'\n';
    else
    {
        if(max(a[0],a[n-1])==1) cout<<"-1\n";
        else cout<<sum-n+1<<'\n';
    }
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