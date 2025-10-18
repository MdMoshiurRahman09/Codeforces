#include<bits/stdc++.h>
#include<cmath>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int a, b, d;
        cin>>a>>b;

        if(a>b && b!=1)
        {
            int n=2;
            while(a>b)
            {
                b*=n;
                n++;
            }
            d=b*b;
        }
        else if(a>b && b==1)
        {
            d=a*a;
        }

        else if(a<b && a!=1)
        {
            int n=2;
            while(b>a)
            {
                a*=n;
                n++;
            }
            d=a*a;
        }

        else if(a<b && a==1)
        {
            d=b*b;
        }

        else
        {
            b*=2;
            d=b*b;
        }

        cout<<d<<endl;


    }


    return 0;
}
