#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int ans=0;
    for(int bill:{100,20,10,5,1})
    {
        ans+=n/bill;
        n%=bill;
    }
    cout<<ans<<'\n';
    return 0;
}