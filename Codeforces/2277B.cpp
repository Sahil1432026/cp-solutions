#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int a[n];
    int max_length=0;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        if(a[i]<n) max_length=n;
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