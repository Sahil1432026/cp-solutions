#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int x,k;
    cin>>x>>k;
    if(k%2)
    {
        if(x>=((k/2+1)+(2LL*(k/2))) && x<=((3LL*(k/2+1))+(2LL*(k/2)))) cout<<"YES\n";
        else cout<<"NO\n";
    }
    else
    {
        if(x>=3LL*(k/2) && x<=5LL*(k/2)) cout<<"YES\n";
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