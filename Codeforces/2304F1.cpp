#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int x[n],h[n];
    ll sum[n];
    for(int i=0; i<n; i++)
    {
        cin>>x[i]>>h[i];
        sum[i]=x[i]+h[i];
    }
    ll initial=sum[0];
    ll final=sum[n-1];
    ll diff=final-initial;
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
    int ans=0;
    int curr=0;
    for(int i=0; i<n; i++)
    {
        if(sum[i]==sum[curr]+1)
        {
            curr=i;
            ans++;
        }
        if(sum[curr]==sum[n-1])
        {
            curr=n-1;
            break;
        }
    }
    if(curr!=n-1)
    {
        cout<<"-1\n";
        return;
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