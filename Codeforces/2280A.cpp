#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    int a[n],b[n];
    int oddct1=0,oddct2=0;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        if(a[i]%2) oddct1++;
    }
    for(int i=0; i<n; i++)
    {
        cin>>b[i];
        if(b[i]%2) oddct2++;
    }
    if(k%2)
    {
        if(oddct1<=oddct2) cout<<"YES\n";
        else cout<<"NO\n";
    }
    else
    {
        if(oddct1>=oddct2) cout<<"YES\n";
        else cout<<"NO\n";
    }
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