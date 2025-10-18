#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    int a=1;
    long long ans=0;
    for(int i=0,x; i<m; i++)
    {
        cin>>x;
        if(x>=a)
        {
            ans=ans+(x-a);
            a=x;
        }
        else
        {
            ans=ans+(n-a+x);
            a=x;
        }
    }
    cout<<ans<<endl;

    return 0;
}
