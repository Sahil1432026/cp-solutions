#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5;
int dp[N];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    map<int,int> m;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        m[x]++;
    }
    auto it=m.begin();
    dp[0]=it->second;
    return 0;
}