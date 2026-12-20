#include <bits/stdc++.h>
using namespace std;
void print(int start,int end)
{
    cout<<start<<' '<<end<<'\n';
}
void h(int n, int start, int end)
{
    if(n==1)
    {
        print(start,end);
    }
    else
    {
        int other=6-(start+end);
        h(n-1,start,other);
        print(start,end);
        h(n-1,other,end);
    }
}
int moves=0;
int move(int n, int start, int end)
{
    if(n==1) moves=1;
    else
    {
        int other=6-(start+end);
        move(n-1,start,other);
        moves++;
        move(n-1,other,end);
    }
    return moves;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    cout<<move(n,1,3)<<'\n';
    h(n,1,3);
}