#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
map<int,int>m={{'L',-1},{'R',1},{'D',-2},{'U',2}};
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    ll udmark=0,rlmark=0,rl_last=-1,ud_last=-1;
    if(abs(m[s[0]])==1) rl_last=0;
    else ud_last=0;
    for(int i=1; i<n; i++)
    {
        if(m[s[i]]==-m[s[i-1]])
        {
            if(abs(m[s[i]])==1) rlmark+=(i-ud_last-1);
            else udmark+=(i-rl_last-1);
        }
        if(s[i]=='L' || s[i]=='R') rl_last=i;
        else ud_last=i;
    }
    cout<<(udmark+rlmark)<<'\n';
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