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
    map<int,int> m;
    for(int i=0; i<n; i++)
    {
        m[arr[i]]=i+1;
    }
    int a[200000];
    for(int i=0; i<n; i++) a[i]=arr[i];
    sort(a,a+n);
    int *p1=a;
    int *p2=a+n-1;
    while(p1<p2)
    {
        if((*p1+*p2)>x) p2--;
        else if((*p1+*p2)<x) p1++;
        if(p1>=p2) break;
        if((*p1+*p2)==x)
        {
            if(*p1==*p2)
            {
                int count=0;
                for(int i=0; i<n,count<2; i++)
                {
                    if(arr[i]==*p1)
                    {
                        cout<<i+1<<' ';
                        count++;
                    }
                }
                return 0;
            }
            cout<<m[*p1]<<' '<<m[*p2]<<'\n';
            return 0;
        }
    }
    cout<<"IMPOSSIBLE\n";
}