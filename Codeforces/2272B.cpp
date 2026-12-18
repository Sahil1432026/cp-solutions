#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    string s1,s2;
    cin>>s1>>s2;
    ll countf=0LL+count(s1.begin(),s1.end(),'f')+count(s2.begin(),s2.end(),'f');
    if(countf%2) cout<<"1\n";
    else cout<<"0\n";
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