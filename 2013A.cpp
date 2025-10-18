#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int n;
        cin>>n;
        int x, y, ans;
        cin>>x>>y;
        if(x>y && n%y==0)
        {
            ans=n/y;
        }
        else if(x>y && n%y!=0)
        {
            ans=n/y+1;
        }
        else if(n%x==0)
        {
            ans=n/x;
        }
        else
        {
            ans=n/x+1;
        }

        cout<<ans<<endl;
    }
    return 0;
}
