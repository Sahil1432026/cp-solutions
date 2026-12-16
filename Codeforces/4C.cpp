#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    int n;
    cin>>n;
    string s[n];
    for(int i=0; i<n; i++) cin>>s[i];
    unordered_map<string,int>m;
    for(int i=0; i<n; i++)
    {
        if(!m[s[i]]) cout<<"OK\n";
        else cout<<s[i]<<m[s[i]]<<'\n';
        m[s[i]]++;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}