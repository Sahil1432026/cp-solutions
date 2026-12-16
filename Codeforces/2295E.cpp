#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,max_x=INT_MIN,max_y=INT_MIN;
    cin>>n;
    vector<pair<int,int>>v;
    for(int i=0; i<n; i++)
    {
        int x,y;
        cin>>x>>y;
        if(x>max_x) max_x=x;
        if(y>max_y) max_y=y;
        v.push_back({x,y});
    }
    vector<vector<int>>f(max_x+2,vector<int>(max_y+2,0));
    vector<vector<int>>dp(max_x+2,vector<int>(max_y+2,0));
    for(auto &[x,y]:v)
    {
        f[x][y]++;
    }
    int max_length=INT_MIN;
    for(int x=max_x; x>=1; x--)
    {
        for(int y=max_y; y>=1; y--)
        {
            dp[x][y]=f[x][y]+max(dp[x][y+1],dp[x+1][y]);
            if(dp[x][y]>max_length) max_length=dp[x][y];
        }
    }
    cout<<max_length<<'\n';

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