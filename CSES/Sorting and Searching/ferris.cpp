#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    sort(a,a+n);
    int ans=0;
    int i=0,j=n-1;
    while(i<j)
    {
        if(a[i]+a[j]<=x) i++;
        ans++;
        j--;
    }
    if(i==j) ans++;
    cout<<ans<<'\n';
    return 0;
}