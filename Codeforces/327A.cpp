#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int a[n],b[n],count1=0;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        if(a[i]==0) b[i]=1;
        else
        {
            count1++;
            b[i]=-1;
        }
    }
    int dp[n];
    dp[0]=b[0];
    int max_len=dp[0];
    for(int i=1; i<n; i++)
    {
        dp[i]=max(dp[i-1]+b[i],b[i]);
        max_len=max(max_len,dp[i]);
    }
    cout<<max_len+count1<<'\n';
    return 0;
}