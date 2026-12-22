#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    if((n&(n-1))==0)
    {
        cout<<"-1\n";
        return;
    }
    vector<int>v(n+1);
    for(int i=2; i<=n-1; i++) v[i]=i^1;
    v[n]=1;
    if(n%2) v[1]=n-1;
    else
    {
        v[1]=n;
        int r=n&(-n);
        swap(v[1],v[r]);
    }
    for(int i=1; i<=n; i++) cout<<v[i]<<' ';
    cout<<'\n';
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