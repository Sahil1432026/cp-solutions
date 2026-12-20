#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,t;
    cin>>n>>t;
    int arr[200001];
    for(int i=1; i<=n; i++) cin>>arr[i];
    ll sum[200001]={};
    for(int i=1; i<=n; i++) sum[i]=sum[i-1]+arr[i];
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        cout<<sum[b]-sum[a-1]<<'\n';
    }
    return 0;
}