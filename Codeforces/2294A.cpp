#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int curr=s.length()-2;
    while(curr>=0)
    {
        while(curr>=0 && s[curr]==s[curr+1]) --curr;
        if(curr>=0 && s[curr]!=s[curr+1])
        {
            s.erase(curr+1);
        }
        curr--;
    }
    cout<<s.length()<<'\n';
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