#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int arr[n+1];
    for(int i=1; i<=n; i++) cin>>arr[i];
    ll pref_sum[n+1]={};
    for(int i=1; i<=n; i++)
    {
        pref_sum[i]=pref_sum[i-1]+arr[i];
    }
    ll ans=0;
    if(pref_sum[n]==-1)
    {
        int zero=0;
        for(int j=n-1; j>=1; j--)
        {
            if(pref_sum[j]==0)
            {
                ans+=(j-1);
                zero++;
            }
            else if(pref_sum[j]==-1) ans+=(n-j-1)-zero;
        }
    }
    else
    {
        map<ll,int> f;
        for(int i=1; i<=n-1; i++) f[pref_sum[i]]++;
        for(int j=n-1; j>=1; j--)
        {
            f[pref_sum[j]]--;
            ll num=pref_sum[j];
            ll denom=pref_sum[n]+1-pref_sum[j];
            if(!denom || num%denom) continue;
            ans+=f[num/denom];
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