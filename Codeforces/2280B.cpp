#include <bits/stdc++.h>
using namespace std;
int ask(int l,int r) {
    cout<<"? "<<l<<" "<<r<<endl;
    int res;
    cin>>res;
    if(res==-1) exit(0);
    return res;
}
void solve()
{
    int n;
    cin>>n;
    int k=ask(1, n);
    if(k==0)
    {
        cout<<"! NO"<<endl;
        return;
    }
    int prefix_ones=ask(1,k);
    if(prefix_ones==k) cout<<"! NO"<<endl;
    else cout<<"! YES"<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}