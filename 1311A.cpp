#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int a, b, ans;
        cin>>a>>b;

        if(a==b)
        {
            ans=0;
        }
        else if(a>b && (a-b)%2==0)
        {
            ans=1;
        }
        else if(a>b && (a-b)%2==1)
        {
            ans=2;
        }
        else if(a<b && (b-a)%2==0)
        {
            ans=2;
        }
        else
        {
            ans=1;
        }

        cout<<ans<<endl;
    }
    return 0;
}
