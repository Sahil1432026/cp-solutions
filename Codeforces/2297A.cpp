#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n,x;
    cin>>n>>x;
    vector<ll>a(n+1);
    vector<vector<ll>>sums(n+1,vector<ll>());
    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=1; i<=n+1; i++)
    {
        a.insert(a.begin()+i,x);
        for(int j=max(2,i); j<=n+1; j++)
        {
            ll pref[j+1]={};
            ll sum=0;
            for(int k=1; k<=j; k++)
            {
                pref[k]=max(pref[k-1],a[k]);
                sum+=pref[k];
            }
            sums[j-1].push_back(sum);
        }
        a.erase(a.begin()+i);
    }
    for(int i=1; i<=n; i++) cout<<*max_element(sums[i].begin(),sums[i].end())<<' ';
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