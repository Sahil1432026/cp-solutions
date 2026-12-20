#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        ll y,x;
        cin>>y>>x;
        int min=(x<y)?x:y;
        if(x==0 && y==0)
        {
            cout<<"YES\n";
            continue;
        }
        if((x+y)/3 > min)
        {
            cout<<"NO\n";
            continue;
        }
        if((x+y)%3) cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}