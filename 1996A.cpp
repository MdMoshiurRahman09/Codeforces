#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int m;
        cin>>m;
        int sum=0, rem;

        sum=m/4;
        rem=m%4;
        sum+=(rem/2);

        cout<<sum<<endl;
    }
    return 0;
}
