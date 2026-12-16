#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    int n;
    cin>>n;
    vector<int>arr;
    int max_elt=INT_MIN;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        if(x>max_elt) max_elt=x;
        arr.push_back(x);
    }
    sort(arr.begin(),arr.end(),greater<int>());
    vector<int> a;
    vector<bool> used(n);
    int curr_or=0;
    for(int i=6; i>=0; i--)
    {
        int max_or=curr_or,max_idx=-1;
        for(int j=0; j<arr.size(); j++)
        {
            if(!used[j] &&  && (curr_or|arr[j])>=max_or)
            {
                max_or=(curr_or|arr[j]);
                max_idx=j;
            }
        }
        if(max_idx!=-1)
        {
            a.push_back(arr[max_idx]);
            curr_or|=arr[max_idx];
            used[max_idx]=1;
        }
    }
    for(int i=0; i<arr.size(); i++) if(!used[i]) a.push_back(arr[i]);
    for(auto &x:a) cout<<x<<'\n';
    vector<int> b;
    int suff[n];
    suff[n-1]=a[n-1];
    for(int i=n-2; i>=0; i--) suff[i]=suff[i+1]|a[i];
    int first=a[0];
    int ans=0;
    for(int i=0; i<n-1; i++)
    {
        b.push_back(first-suff[i+1]);
        if(b[i]>0) ans++;
        first|=a[i+1];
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