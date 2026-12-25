#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
int zero[N][32];
void solve(){
    int l,r;
    cin>>l>>r;
    int ans=r-l+1;
    for(int i=0; i<32; i++)
    {
        int zeros=zero[r][i]-zero[l-1][i];
        ans=min(ans,zeros);
    }
    cout<<ans<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    for(int i=1; i<N; i++) for(int j=0; j<32; j++)
    {
        if(!((i>>j)&1)) zero[i][j]=zero[i-1][j]+1;
        else zero[i][j]=zero[i-1][j];
    }
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}