#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    vector<ll> v;
    if(n==2 || n==3)
    {
        cout<<"NO SOLUTION";
        return 0;
    }
    for(ll i=(n+1)/2; i>=1; i--) v.push_back(2*i-1);
    for(ll i=n/2; i>=1; i--) v.push_back(2*i);
    for(ll x:v) cout<<x<<' ';
    return 0;
}