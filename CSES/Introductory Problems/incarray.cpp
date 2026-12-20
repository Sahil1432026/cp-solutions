#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    vector<ll> v;
    for(ll i=0; i<n; i++)
    {
        ll a;
        cin>>a;
        v.push_back(a);
    }
    ll moves=0;
    for(ll i=0; i<n-1; i++)
    {
        while(v[i+1]<v[i]) 
        {
            v[i+1]++;
            moves++;
        }
    }
    cout<<moves<<'\n';
    return 0;
}