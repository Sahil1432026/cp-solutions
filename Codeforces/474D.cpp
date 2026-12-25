#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e9+7;
const int N=1e5+5;
ll dp[N];
ll pref[N];
int ways(int i,int k) // i is length
{
    if(i<0) return 0;
    if(i<k) return 1;
    if(dp[i]) return dp[i];
    return dp[i]=(ways(i-1,k)+ways(i-k,k))%M;
}
void solve(int k){
    int a,b;
    cin>>a>>b;
    cout<<(pref[b]-pref[a-1]+M)%M<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t,k;
    cin>>t>>k;
    for(int i=1; i<N; i++) pref[i]=ways(i,k)+pref[i-1];
    while(t--){
        solve(k);
    }
    return 0;
}