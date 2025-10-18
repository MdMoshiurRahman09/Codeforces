#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,x,y;
        cin>>a>>b>>x>>y;
        long long int ans;
        if(a<b)
        {
            int diff=b-a;
            ans=(min(x,y)*diff/2)+(x*diff/2);

        }
        else if(a==b)
        {
            ans=0;
        }
        else
        {
            if(a%2==1 && a-1==b)
            {
                ans=y;
            }
            else
            {
                ans=-1;
            }
        }

        cout<<ans<<endl;

    }
    return 0;
}
