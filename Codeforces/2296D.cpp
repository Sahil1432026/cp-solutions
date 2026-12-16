#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    map<string,set<string>>m;
    ll ans=0;
    for(int i=0; i<n; i++)
    {
        string u;
        int f;
        cin>>u>>f;
        for(int j=0; j<f; j++)
        {
            string path;
            cin>>path;
            m[path].insert(u);
        }
    }
    for(auto &[path,users]:m)
    {
        if(users.size()>=2) ans++;
    }
    cout<<ans<<'\n';
     for(auto &[path,users]:m)
    {
        if(users.size()>=2) cout<<path<<'\n';
    }
    return 0;
}