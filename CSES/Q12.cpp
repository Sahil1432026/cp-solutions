#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin>>s;
    ll f[26]={};
    for(char x:s) f[x-65]++;
    ll odd=0,even=0;
    for(char x='A'; x<='Z'; x++){
        if(f[x-65]%2) odd++;
        else if(f[x-65]!=0 && f[x-65]%2==0) even++;
    }
    if(odd>1)
    {
        cout<<"NO SOLUTION\n";
        return 0;
    }
    else
    {
        int i=0;
        for(char x='A'; x<='Z'; x++)
        {
            if(f[x-65]!=0 && f[x-65]%2==0)
            while(f[x-65])
            {
                s[i]=x;
                s[s.length()-1-i]=x;
                i++;
                f[x-65]-=2;
            }
        }
        for(char x='A'; x<='Z'; x++)
        {
            if(f[x-65]%2)
            {
                while(f[x-65])
                {
                    s[i]=x;
                    i++;
                    f[x-65]--;
                }
            }
        }
    }
    cout<<s<<'\n';
    return 0;
}