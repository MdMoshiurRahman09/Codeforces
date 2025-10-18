#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n)
{

    for(int i=2; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            return false;
        }
    }

    return true;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n;
        cin>>n;
        long long int m=sqrt(n);

        if((m*m!=n) || n<4)
        {
            cout<<"NO"<<endl;
        }
        else
        {
           if(isPrime(m))
           {
               cout<<"YES"<<endl;
           }
           else
           {
               cout<<"NO"<<endl;
           }
        }
    }
    return 0;
}
