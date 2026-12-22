#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    sort(a,a+n);
    bool win[n]={};
    for(int i=n-1; i>=0; i--)
    {
        for(int j=i+1; j<n; j++)
        {
            if((a[j]-a[i])>k) break;
            if(!win[j])
            {
                win[i]=1;
                cout<<"YES\n";
                return;
            }
        }
    }
    cout<<"NO\n";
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