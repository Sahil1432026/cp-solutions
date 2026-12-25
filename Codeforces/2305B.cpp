#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool cmp(string a,string b)
{
    return count(a.begin(),a.end(),'#')<count(b.begin(),b.end(),'#');
}
void solve(){
    int n,m;
    cin>>n>>m;
    vector<string>layers(n);
    for(int i=0; i<n; i++) cin>>layers[i];
    sort(layers.begin(),layers.end(),cmp);
    for(int j=0; j<m; j++)
    {
        bool started=0;
        for(int i=0; i<n; i++)
        {
            if(layers[i][j]=='#' && !started) started=1;
            if(started && layers[i][j]=='.')
            {
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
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