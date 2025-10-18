#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int min1, min2, max1, max2;

        if(a<b)
        {
          min1=a;
          max1=b;
        }
        else
        {
            min1=b;
            max1=a;
        }

        if(c<d)
        {
            min2=c;
            max2=d;
        }
        else
        {
            min2=d;
            max2=c;
        }

        if(max1<min2 || max2<min1)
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
