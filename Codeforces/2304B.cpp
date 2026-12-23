#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    string s;
    cin>>s;
    int n=s.size();
    if(s[n-1]=='L')
    {
        cout<<"-1\n";
        return;
    }
    ll dp[n+1]={};
    dp[n]=1;
    for(int i=n-1; i>=0; i--)
    {
        if(s[i]=='S') dp[i]=2*dp[i+1]+1;
        else dp[i]=dp[i+1]+1;
    }
    cout<<dp[0]<<'\n';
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