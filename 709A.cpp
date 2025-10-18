#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,b,d;
    cin>>n>>b>>d;
    int ans=0, check=0;
    for(int i=0,x; i<n; i++)
    {
        cin>>x;
        if(x<=b)
        {
            check+=x;
        }

        if(check>d)
        {
            ans++;
            check=0;
        }
    }
    cout<<ans<<endl;

    return 0;
}
