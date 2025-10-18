#include<bits/stdc++.h>
using namespace std;
int main()
{
    double n, m, a, b;
    cin>>n>>m>>a>>b;
    int sum1=0, ans1=0, ans2=0, ans=0, rem=0, ans3=0;
    int n1=n;
    int m1=m;

    if(b<=a)
    {
        if(n1%m1==0)
        {
            sum1=n1/m1;
        }
        else
        {
            sum1=n1/m1+1;
        }
        ans=sum1*b;
    }

    else if((b/m)<a)
    {
        if(n>m)
        {
            sum1=n1/m1;
            ans1=sum1*b;
            rem=n1%m1;
            ans2=rem*a;
            ans=ans1+ans2;
        }
        else
        {
            ans=b;
        }
    }
    else
    {
     ans=n*a;

    }
    ans3=n*a;
    if(ans3<ans)
    {
        cout<<ans3<<endl;
    }
    else
    {
        cout<<ans<<endl;
    }


    return 0;
}
