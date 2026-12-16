#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,k;
    cin>>n>>k;
    ll p[n];
    for(int i=0; i<n; i++) cin>>p[i];
    ll lo=-1,hi=1e11;
    while(hi-lo>1)
    {
        ll mid=lo+(hi-lo)/2;
        ll sum=p[0]+mid;
        bool ok=1;
        for(int i=1; i<n; i++)
        {
            if(p[i]*100>k*sum)
            {
                ok=false;
                break;
            }
            sum+=p[i];
        }
        if(ok) hi=mid;
        else lo=mid;
    }
    cout<<hi<<'\n';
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