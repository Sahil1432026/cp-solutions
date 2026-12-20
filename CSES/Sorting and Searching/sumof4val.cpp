#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,x;
    cin>>n>>x;
    int arr[200000];
    for(int i=0; i<n; i++) cin>>arr[i];
    multimap<int,int> m;
    for(int i=0; i<n; i++) m.insert({arr[i],i+1});
    sort(arr,arr+n);
    int p1=0,p2=1,p3=n-2,p4=n-1; //initalise pointers
    bool found=0;
    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            int left=j+1;
            int right=n-1;
            while(left<right){
                ll sum=(ll)arr[i]+arr[j]+arr[left]+arr[right];
                if(sum==x)
                {
                    p1=i;
                    p2=j;
                    p3=left;
                    p4=right;
                    found=1;
                    break;
                }
                else if(sum<x) left++;
                else right--;
            }
            if(found) break;
        }
        if(found) break;
    }
    if(!found) cout<<"IMPOSSIBLE";
    else
    {
        int target[4]={arr[p1],arr[p2],arr[p3],arr[p4]};
        bool used[200000]={}; // to ensure we don't reuse the same index
        for(int i=0; i<4; i++)
        {
            auto range=m.equal_range(target[i]); // equal_range gives us an iterator pair for all elements equal to target[i]
            for(auto it=range.first; it!=range.second; ++it)
            {
                if(!used[it->second])
                {
                    cout<<it->second<<" ";
                    used[it->second]=1; // Mark this specific index as used
                    break; // Move to the next target value once found
                }
            }
        }
    }
    cout<<'\n';
}