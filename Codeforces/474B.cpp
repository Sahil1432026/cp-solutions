#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0; i<n; i++) cin>>v[i];
    int m;
    cin>>m;
    vector<int>labels(m);
    for(int i=0; i<m; i++) cin>>labels[i];
    vector<ll>pref(n);
    pref[0]=v[0];
    for(int i=1; i<n; i++) pref[i]=pref[i-1]+v[i];
    for(int i=0; i<m; i++) cout<<lower_bound(pref.begin(),pref.end(),labels[i])-pref.begin()+1<<'\n';
    return 0;
}