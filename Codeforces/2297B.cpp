#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int>primes;
void prime_factors(int x,vector<int>&primes)
{
    for(int i=2; i*i<=x; i++)
    {
        if(x%i==0)
        {
            primes.push_back(i);
            while(x%i==0) x/=i;
        }
    }
    if(x>1) primes.push_back(x);
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a==b)
    {
        cout<<"-1\n";
        return;
    }
    primes.clear();
    int gc=__gcd(a,b);
    prime_factors(a/gc,primes);
    prime_factors(b/gc,primes);
    int ans=INT_MAX;
    for(int x:primes)
    {
        int curr=x;
        int temp=gc;
        while(temp%x==0)
        {
            temp/=x;
            curr*=x;
        }
        ans=min(ans,curr);
    }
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