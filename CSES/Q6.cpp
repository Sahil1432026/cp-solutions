#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    vector<pair<ll,ll>> v;
    for(ll i=0; i<n; i++)
    {
        ll y,x;
        cin>>y>>x;
        v.push_back({y,x});
    }
    for(ll i=0; i<n; i++)
    {
        ll y=v[i].first;
        ll x=v[i].second;
        ll max=(y>x)?y:x;
        ll maxsq=max*max;
        if(max%2)
        {
            x=max-x;
            while(y)
            {
                y--;
                maxsq--;
            }
            while(x){
                x--;
                maxsq--;
            }
        }
        else
        {
            y=max-y;
            while(x){
                x--;
                maxsq--;
            }
            while(y){
                y--;
                maxsq--;
            }
        }
        maxsq++;
        cout<<maxsq<<'\n';
    }
    return 0;
}