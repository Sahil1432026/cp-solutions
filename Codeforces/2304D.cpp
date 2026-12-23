#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    string s;
    cin>>n>>k>>s;
    int lastl=s.rfind('l');
    int pref_o=0,ans=0;
    for(int i=1; i<n-1; i++)
    {
        pref_o+=(s[i-1]=='o');
        int cost=(s[i]!='w')+(lastl<=i);
        if(cost<=k)
        {
            int counto=min(i,pref_o+(k-cost));
            if(counto>0) ans=max(ans,counto+2);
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