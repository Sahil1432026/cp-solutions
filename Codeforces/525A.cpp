#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    unordered_map<char,int>m;
    int ans=0;
    for(int i=0; i<s.size(); i+=2)
    {
        m[s[i]]++;
        if(m[s[i+1]+32]) m[s[i+1]+32]--;
        else ans++;
    }
    cout<<ans<<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}