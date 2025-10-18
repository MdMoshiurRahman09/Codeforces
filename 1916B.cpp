#include<bits/stdc++.h>
using namespace std;

//Not solve yet.
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int a,b, x;
        cin>>a>>b;

        if(a==1)
        {
           x=b*b;
        }
        else
        {
            int i=2;
            x=b*i;
            while(x%a!=0)
            {
                i++;
                x=x*i;
            }

        }
        cout<<x<<endl;


    }
    return 0;
}
