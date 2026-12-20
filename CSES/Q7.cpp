#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    for(ll i=0; i<n; i++)
    cout<<(i*i*i*i+4*i*i*i-3*i*i+10*i)/2<<'\n';
    return 0;
}