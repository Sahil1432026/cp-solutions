#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    ll maxsum=LLONG_MIN;
    ll csum=0;
    ll minpref=0; //min prefix sum seen so far
    for(int i=1; i<=n; i++)
    {
        ll a;
        cin>>a;
        csum+=a;
        maxsum=max(maxsum,csum-minpref); //max subarray sum ending at current position is current sum - min prefix sum
        minpref=min(minpref,csum); //update the min prefix sum
    }
    cout<<maxsum<<'\n';
    return 0;
}