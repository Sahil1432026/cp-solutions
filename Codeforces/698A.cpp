#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int dp[100][3];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    dp[0][2]=1;
    if(a[0]==0) dp[0][0]=dp[0][1]=1;
    else if(a[0]==1) dp[0][1]=1;
    else if(a[0]==2) dp[0][0]=1;
    for(int i=1; i<n; i++)
    {
        if(a[i]==0)
        {
            dp[i][0]=min(dp[i-1][1]+1,dp[i-1][2]+1);
            dp[i][1]=min(dp[i-1][0]+1,dp[i-1][2]+1);
        }
        else if(a[i]==1)
        {
            dp[i][0]=min(dp[i-1][1],dp[i-1][2]);
            dp[i][1]=min(dp[i-1][0]+1,dp[i-1][2]+1);
        }
        else if(a[i]==2)
        {
            dp[i][0]=min(dp[i-1][1]+1,dp[i-1][2]+1);
            dp[i][1]=min(dp[i-1][0],dp[i-1][2]);
        }
        else
        {
            dp[i][0]=min(dp[i-1][1],dp[i-1][2]);
            dp[i][1]=min(dp[i-1][0],dp[i-1][2]);
        }
        dp[i][2]=min(min(dp[i-1][0]+1,dp[i-1][1]+1),dp[i-1][2]+1);
    }
    cout<<min(min(dp[n-1][0],dp[n-1][1]),dp[n-1][2])<<'\n';
    return 0;
}