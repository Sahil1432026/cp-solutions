#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int a[n];
    ll sum=0;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        sum+=a[i];
    }
    ll ans=LLONG_MAX;
    for(int i=0; i<(1<<n); i++)
    {
        ll sum1=0;
        ll sum2=sum;
        for(int j=n-1; j>=0; j--)
        {
            if((i>>j)&1)
            {
                sum1+=a[j];
                sum2-=a[j];
            }
        }
        ans=min(ans,llabs(sum1-sum2));
    }
    cout<<ans<<'\n';
    return 0;
}