#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++) cin>>a[i];
    int i=0,j=n-1;
    while(i<j)
    {
        if(a[i]<a[j])
        {
            a[i+1]=max(a[i],a[i+1])-1;
            i++;
        }
        else
        {
            a[j-1]=max(a[j],a[j-1])-1;
            j--;
        }
    }
    cout<<a[i]<<'\n';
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