#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int next_val(int x)
{
    int sum=0;
    while(x>0)
    {
        int d=x % 10;   // grab last digit
        sum+=d*d;
        x/=10;          // drop last digit
    }
    return sum;
}
void solve(){
    int n;
    cin>>n;
    int a[n];
    map<int,int>op;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        int temp=a[i];
        int count=0;
        while(temp!=1 && temp!=4)
        {
            temp=next_val(temp);
            count++;
            count%=8;
        }
        if(temp==1) op[a[i]]=-1;
        else op[a[i]]=count;
    }
    map<int,int>m;
    for(auto &[value,bucket]:op) m[bucket]++;
    ll ans=0;
    for(auto &[bucket,f]:m) ans+=f*1LL*(f-1)/2;
    cout<<ans<<'\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}