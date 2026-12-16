#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    string s;
    cin>>s;
    int pref[s.size()]={1};
    set<int>ones;
    int count=1;
    for(int i=1; i<s.size(); i++)
    {
        if(s[i]==s[i-1]) pref[i]=pref[i-1]+1;
        else pref[i]=1;
        if(pref[i]==1) count++;
    }
    ones.insert(count);
    for(int i=1; i<s.size()-1; i++)
    {
        int temp=count;
        if(s[i]==s[i-1] && s[i]==s[i+1]) temp+=2;
        else if(s[i]!=s[i-1] && s[i]!=s[i+1]) temp-=2;
        ones.insert(temp);
    }
    cout<<ones.size()<<'\n';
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