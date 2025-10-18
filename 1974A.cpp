#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x, y, a=15, b;
        cin>>x>>y;
        int sum1, sum2, ans;
        if(y%2==0)
        {
            sum1=y/2;
        }
        else
        {
            sum1=y/2+1;
        }

        b=(sum1*a)-(sum1*8);


        /*if(x%7==0)
        {
            sum2=x/7;
        }
        else
        {
            sum2=x/7+1;
        }
        if(sum1>=sum2)
        {
            ans=sum1;
        }
        else
        {
            ans=sum1+(sum2-sum1);
        }*/
    }
}
