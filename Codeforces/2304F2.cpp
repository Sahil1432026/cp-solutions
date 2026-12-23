#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    int x[n],h[n];
    ll sum[n];
    for(int i=0; i<n; i++)
    {
        cin>>x[i]>>h[i];
        sum[i]=x[i]+h[i];
    }
    ll diff=sum[n-1]-sum[0];
    if(diff<=0)
    {
        cout<<"0\n";
        return;
    }
    if(diff==1)
    {
        cout<<"1\n";
        return;
    }
    map<ll,int>cnt;
    cnt[sum[0]]=k+1;
    for(int i=1; i<n-1; i++)
    {
        ll prev=sum[i]-1;
        if(cnt[prev] && sum[i]>sum[0] && sum[i]<sum[n - 1])
        {
            cnt[prev]--;
            cnt[sum[i]]++;
        }
    }
    if(cnt[sum[n-1]-1]>k) cout<<diff<<'\n';
    else cout<<"-1\n";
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