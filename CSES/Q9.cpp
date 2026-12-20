#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    ll prod=1;
    for(ll i=0; i<n; i++)
    {
        prod*=2;
        prod%=1000000007;
    }
    cout<<prod<<'\n';
    return 0;
}