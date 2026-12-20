#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    if(n%2) for(int i=0; i<n; i++) cout<<1<<' ';
    else
    {
        //a1+a2-2(a1&a2)=(a1+a2)/2
        //a1+a2=4(a1&a2)
        //a1=1 a2=3 a3=2 a4=2
        cout<<1<<' '<<3<<' ';
        for(int i=2; i<n; i++) cout<<2<<' ';
    }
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