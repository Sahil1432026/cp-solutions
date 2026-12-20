#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    int t=pow(2,n);
    string s[t];
    for(int i=0; i<t; i++)
    for(int j=0; j<n; j++)
    s[i].push_back('1');
    for(int i=0; i<t; i++)
    {
        for(int j=n-1; j>=0; j--)
        {
            int k=n-j;
            int p1=pow(2,k+1);
            int p2=pow(2,k-1);
            if(i%p1>=p2 && i%p1<(p1-p2)) s[i][j]='0';
        }
    }
    //last digit
    //1 0 0 1 //0 1 to 2
    //second last digit
    //1 1 0 0 0 0 1 1 //0 2 to 5
    //third last
    //1 1 1 1 0 0 0 0 0 0 0 0 1 1 1 1 //0 4 to 11
    for(int i=0; i<t; i++) cout<<s[i]<<'\n';
    //1 1
    //1 0
    //0 0
    //0 1
    //1 1 1
    //1 1 0
    //1 0 0
    //1 0 1
    //0 0 1
    //0 0 0
    //0 1 0
    //0 1 1
    //1 1 1 1
    //1 1 1 0
    //1 1 0 0
    //1 1 0 1
    //1 0 0 1
    //1 0 0 0
    //1 0 1 0
    //1 0 1 1
    //0 0 1 1
    //0 0 1 0
    //0 0 0 0
    //0 0 0 1
    //0 1 0 1
    //0 1 0 0
    //0 1 1 0
    //0 1 1 1
    return 0;
}