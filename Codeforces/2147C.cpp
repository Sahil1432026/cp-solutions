#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    string s;
    cin>>n>>s;
    int i=0;
    while(s[i]=='1') i++;
    while(i<n)
    {
        bool left_free=(i==0||s[i-1]=='0');
        while(i+2<n && s[i+1]=='1' && s[i+2]=='0')
        {
            
            i+=2;
        }
    }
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