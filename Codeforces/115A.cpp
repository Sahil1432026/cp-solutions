#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2005;
vector<int>g[N];
int max_depth;
void dfs(int i,int depth)
{
    max_depth=max(max_depth,depth);
    for(int child:g[i]) dfs(child,depth+1);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>roots;
    for(int i=1; i<=n; i++)
    {
        int x;
        cin>>x;
        if(x==-1) roots.push_back(i);
        else g[x].push_back(i);
    }
    for(int i:roots) dfs(i,1);
    cout<<max_depth<<'\n';
    return 0;
}