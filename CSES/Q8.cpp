#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n; 
    if(n%4==1 || n%4==2)
    {
        cout<<"NO\n";
        return 0;
    }
    if(n%4==0)
    {
        cout<<"YES\n"<<n/2<<'\n';
        for(int i=1; i<=n/4; i++) cout<<i<<' ';
        for(int i=3*n/4+1; i<=n; i++) cout<<i<<' ';
        cout<<'\n';
        cout<<n/2<<'\n';
        for(int i=n/4+1; i<=3*n/4; i++) cout<<i<<' ';
        cout<<'\n';
    }
    else
    {
        cout<<"YES\n"<<n-n/2<<'\n';
        for(int i=1; i<=n; i++)
        {
            if(i%4==1 || i%4==2) cout<<i<<' ';
        }
        cout<<'\n'<<n/2<<'\n';
        for(int i=1; i<=n; i++)
        {
            if(i%4==0 || i%4==3) cout<<i<<' ';
        }
        cout<<'\n';
    }
    return 0;
}