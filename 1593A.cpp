#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int a, b, c;
        cin>>a>>b>>c;
        long long int Max, ans1, ans2, ans3;

        if(a==b && b==c)
        {
            ans1=ans2=ans3=1;
        }
        else if(a==b && b>c)
        {
            ans1=1;
            ans2=1;
            ans3=a-c+1;
        }
        else if(a==c && a>b)
        {
            ans1=1;
            ans2=a-b+1;
            ans3=1;
        }
        else if(b==c && b>a)
        {
            ans1=b-a+1;
            ans2=1;
            ans3=1;
        }

        else
        {
          if(a>b && a>c)
            {
                Max=a;
                ans1=0;
                ans2=a-b+1;
                ans3=a-c+1;
            }
            else if(b>a && b>c)
            {
                Max=b;
                ans1=b-a+1;
                ans2=0;
                ans3=b-c+1;
            }
            else
            {
                Max=c;
                ans1=c-a+1;
                ans2=c-b+1;
                ans3=0;
            }
        }

        cout<<ans1<<" "<<ans2<<" "<<ans3<<endl;

    }
    return 0;
}
