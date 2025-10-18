#include<bits/stdc++.h>
using namespace std;

//Need to solve properly
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;

        if(k==1)
        {
            if(n==1)
            {
                cout<<"NO"<<endl;
            }
            else
            {
                bool isPrime=true;
                for(int i=2; i<=sqrt(n); i++)
                {
                    if(n%i==0)
                    {
                        isPrime=false;
                        break;
                    }
                }
                if(isPrime)
                {
                    cout<<"YES"<<endl;
                }
                else
                {
                    cout<<"NO"<<endl;
                }
            }
        }
        else if(n==1)
        {
            int num=0;
            for(int i=0; i<k; i++)
            {
                num=num*10+1;
            }

            bool isPrime=true;

            for(int j=2; j<=sqrt(num); j++)
            {
                if(num%j==0)
                {
                    isPrime=false;
                    break;
                }
            }
            if(isPrime)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
