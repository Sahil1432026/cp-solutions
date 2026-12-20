#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,x;
    int ans=0;
    cin>>n>>x;
    int a[200000];
    for(int i=0; i<n; i++) cin>>a[i];
    int *p1=a;
    int *p2=a;
    int sum=*p2; //initialise sum
    for(int i=0; i<n; i++)
    {
        while(p2<a+n-1 && (sum+(*(p2+1)))<=x)
        {
            p2++;
            sum+=*p2;
        }
        if(sum==x) ans++;
        sum-=*p1;
        p1++;
        if(p1==a+n || p2==a+n) break;
        if(p1>p2)
        {
            p2++;
            sum+=*p2;
        }
    }
    cout<<ans<<'\n';
    return 0;
}