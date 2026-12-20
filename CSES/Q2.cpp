#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin>>n;
    vector<ll> v;
    for(int i=0; i<n-1; i++)
    {
        ll a;
        cin>>a;
        v.push_back(a);
    }
    ll sum=0;
    for(int x:v) sum+=x;
    ll sum1=n*(n+1)/2;
    cout<<(sum1-sum)<<'\n';
    return 0;
}