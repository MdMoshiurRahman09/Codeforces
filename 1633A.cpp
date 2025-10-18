#include<bits/stdc++.h>
using namespace std;
int main()
{

    int n, t, a, b, d;
    cin>>t;
    while(t--)
    {
        cin>>n;

        if(n%7==0)
        {
            cout<<n<<endl;
        }
        else if(n%7!=0)
        {
            a=n%7;
            b=7-a;
            d=n%10;
            if(d+b<10)
                {
                   n=n+b;
                }
            else
            {
                n=n-a;
            }
            cout<<n<<endl;

        }

    }


}
