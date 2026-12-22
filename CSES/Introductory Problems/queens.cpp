#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans;
string grid[8];
bool col[8],diag1[16],diag2[16];
void solve(int r)
{
    if(r==8)
    {
        ans++;
        return;
    }
    for(int c=0; c<8; c++)
    {
        if(grid[r][c]=='*') continue;
        if(col[c] || diag1[r+c] || diag2[c-r+8]) continue;
        col[c]=diag1[r+c]=diag2[c-r+8]=1;
        solve(r+1);
        col[c]=diag1[r+c]=diag2[c-r+8]=0;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    for(int i=0; i<8; i++) cin>>grid[i];
    solve(0);
    cout<<ans<<'\n';
    return 0;
}