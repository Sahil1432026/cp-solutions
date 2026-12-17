#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    sort(a,a+n,greater<int>());
    reverse(a,a+k);
    ll sum=0;
    int pleasant=0;
    for(int i=0; i<n; i++)
    {
        if(a[i]*1LL*i>=sum) pleasant++;
        sum+=a[i];
    }
    if(pleasant!=k) cout<<"NO\n";
    else
    {
        cout<<"YES\n";
        for(int i=0; i<n; i++) cout<<a[i]<<' ';
        cout<<'\n';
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