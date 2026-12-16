#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    ll x;
    cin>>n>>x;
    ll a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    string ans;
    ans.push_back('-');
    for(int i=1; i<n; i++)
    {
        if(a[i]<a[i-1])
        {
            ll temp1=a[i]+x,temp2=a[i]*x;
            if(temp1<temp2)
            {
                if(temp1>=a[i-1])
                {
                    ans.push_back('+');
                    a[i]=temp1;
                }
                else if(temp2>=a[i-1])
                {
                    ans.push_back('*');
                    a[i]=temp2;
                }
                else break;
            }
            else
            {
                if(temp2>=a[i-1])
                {
                    ans.push_back('*');
                    a[i]=temp2;
                }
                else if(temp1>=a[i-1])
                {
                    ans.push_back('+');
                    a[i]=temp1;
                }
                else break;
            }
        }
        else ans.push_back('-');
    }
    if(ans.size()<n) cout<<"-1\n";
    else cout<<ans<<'\n';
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