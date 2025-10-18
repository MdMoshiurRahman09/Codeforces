#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int a, b;
        long long int diff, ans, rem;
        cin>>a>>b;
        if(a==b)
        {
            cout<<0<<endl;
        }
        else if(a>b)
        {
            diff=a-b;
            rem=diff%10;
            if(rem==0)
            {
              ans=diff/10;
            }
            else
            {
                ans=(diff/10)+1;
            }

            cout<<ans<<endl;

        }
        else
        {
            diff=b-a;
            rem=diff%10;
            if(rem==0)
            {
              ans=diff/10;
            }
            else
            {
                ans=(diff/10)+1;
            }
            cout<<ans<<endl;
        }
    }

    return 0;
}
