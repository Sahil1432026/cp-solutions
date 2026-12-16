#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool isVowel(char c)
{
    if(c=='A' || c=='E' || c=='I' || c=='O' || c=='U') return 1;
    return 0;
}
void solve(){
    string s;
    cin>>s;
    string ans;
    int l=0,r=s.size()-1,flipped=0,possible=1;
    while(l<=r)
    {
        char left_char=flipped?s[r]:s[l];
        char right_char=flipped?s[l]:s[r];
        if(!isVowel(right_char))
        {
            ans.push_back(right_char);
            if(flipped) l++;
            else r--;
        }
        else if(isVowel(left_char))
        {
            ans.push_back(left_char);
            if(flipped)
            {
                r--;
                flipped=0;
            }
            else
            {
                l++;
                flipped=1;
            }
        }
        else
        {
            possible=0;
            break;
        }
    }
    if(!possible) cout<<"-1\n";
    else
    {
        reverse(ans.begin(),ans.end());
        cout<<ans<<'\n';
    }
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