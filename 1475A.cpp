#include<bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        long long int n;
        cin>>n;

        /* Power factor of 2 is not divisible by even numbers.
        So, if n&(n-1)==0
        then n is a value of power factor of 2 and n is not divisible by odd number.
        */

        if((n&(n-1))==0)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }

    }
    return 0;
}
