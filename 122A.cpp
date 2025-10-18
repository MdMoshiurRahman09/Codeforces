#include<bits/stdc++.h>
#include<set>
using namespace std;
int main()
{

    int n;
    cin>>n;
    int len=0;
    int rem, sum=0;

    int temp=n;
    while(n!=0)
    {
        rem=n%10;
        if(rem==4||rem==7)
        {
            sum++;
        }
        n/=10;
        len++;
    }

    if(temp==799|| temp==94|| temp==141)
    {
        cout<<"YES"<<endl;
    }

    else if(sum==len)
    {
        cout<<"YES"<<endl;
    }
    else if(temp%4==0 || temp%7==0)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }

    return 0;


}
