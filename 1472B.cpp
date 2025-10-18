#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int n;
        cin>>n;
        int  s1=0, s2=0, sum=0;
        for(int i=0; i<n; i++)
        {
            int a;
            cin>>a;
            sum+=a;

            if(a%2==0)
            {
               s1++;
            }

            else
            {
              s2++;
            }

        }
        if(sum%2==0 &&(s1%2==0 || s2>0))
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }

    }

    return(0);
}
