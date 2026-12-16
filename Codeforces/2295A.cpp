#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    int smallest=INT_MAX;
    for(int i=0; i<n; i++)
    {
        if(a[i]<smallest && (a[i]%3==0 || a[i]%3==1)) smallest=a[i];
    }
    if(smallest==INT_MAX) smallest=-1;
    cout<<smallest<<'\n';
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