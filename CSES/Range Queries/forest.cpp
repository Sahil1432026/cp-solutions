#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,q;
    cin>>n>>q;
    char a[1001][1001];
    for(int i=1; i<=n; i++) for(int j=1; j<=n; j++) cin>>a[i][j];
    int num[1001][1001]={};
    for(int i=1; i<=n; i++) for(int j=1; j<=n; j++)
    {
        if(a[i][j]=='*') num[i][j] = num[i][j] + num[i-1][j] + num[i][j-1] - num[i-1][j-1]+1;
        if(a[i][j]=='.') num[i][j] = num[i][j] + num[i-1][j] + num[i][j-1] - num[i-1][j-1];
    }
    while(q--)
    {
        int x1,x2,y1,y2;
        cin>>x1>>y1>>x2>>y2;
        cout<<num[x2][y2]-num[x2][y1-1]-num[x1-1][y2]+num[x1-1][y1-1]<<'\n';
    }
    return 0;
}