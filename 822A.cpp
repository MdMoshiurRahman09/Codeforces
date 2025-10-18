#include<bits/stdc++.h>
using namespace std;

long long int factA(long long int a)
{
    long long int  f=1;
    if(a==0)
    {
        f=1;
    }
    else
    {
      for(int i=a; i>0; i--)
        {
            f=f*i;
        }
    }

    return f;
}

int main()
{
    long long int a,b, c,d;
    cin>>a>>b;

    //storing factorial of a b in c d;
    c=factA(a);
    d=factA(b);

    cout<<"Factorial of " <<a<< " is: "<<c<<endl;
    cout<<"Factorial of " <<b<< " is: "<<d<<endl;

    //lets find gcd of c d;
    int x, gcd;
    if(c>d)
    {
      x=d;
    }
    else
    {
        x=c;
    }
    for(int i=x; i>0; i--)
    {
        if(c%i==0 && d%i==0)
        {
            gcd=i;
            break;
        }
    }

    cout<<gcd<<endl;

    return(0);
}
