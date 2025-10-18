#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum=0, t=1, s=0;

    while(n>sum)
    {
        s=(t*(t+1))/2;
        sum=sum+s;
        t++;

    }

    if(sum>n)
    {
        t=t-2;
    }
    else
    {
        t=t-1;
    }

    cout<<t<<endl;
    return 0;
}
