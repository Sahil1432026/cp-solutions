#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin>>s;
    ll cstr=1,lstr=1;
    ll i=0;
    while(i<s.size()-1)
    {
        while(s[i+1]==s[i])
        {
            cstr++;
            i++;
        }
        if(cstr>lstr) lstr=cstr;
        cstr=1;
        i++;
    }
    cout<<lstr<<'\n';
    return 0;
}