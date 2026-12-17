#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int count0=0,count1=0;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]=='0') count0++;
        else count1++;
    }
    ll max_div=(n*1LL*n+n+2)/2;
    int count=max(count0,count1)+k;
    if(count>s.size()) count=s.size();
    ll m=n-count;
    ll extra=m*count;
    cout<<max_div-extra<<'\n';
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