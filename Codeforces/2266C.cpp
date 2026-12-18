#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    string s;
    cin>>n>>s;
    if(s[0]=='1')
    {
        int ans=0;
        for(int i=1; i<n; i++) if(s[i]=='0') ans++;
        cout<<ans<<'\n';
        return;
    }
    int count0=count(s.begin(),s.end(),'0');
    int count1=n-count0;
    int ans=count1;
    int pref1=0;
    int suff0=count0;
    for(int i=0; i<n; i++)
    {
        if(s[i]=='1')
        {
            ans=min(ans,pref1+suff0);
            pref1++;
        }
        else suff0--;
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