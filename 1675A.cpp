#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c, x, y, s=0, s1=0, s2=0;
        cin>>a>>b>>c>>x>>y;
        if(a>=x && b>=y)
        {
            cout<<"YES"<<endl;
        }
        else
        {
             if(a<x)
            {
                s1=x-a;
            }

            if(b<y)
            {
                s2=y-b;
            }

            s=s1+s2;

            if(s<=c)
                cout<<"YES"<<endl;
            else
                cout<<"NO"<<endl;

        }

    }
    return 0;
}
