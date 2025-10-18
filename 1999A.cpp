#include<bits/stdc++.h>
using namespace std;
int adder(int n)
{
    int sum=0, rem;
    while(n>0)
    {
        rem=n%10;
        sum+=rem;
        n/=10;
    }
    cout<<sum<<endl;
}
int main()
{
    int t;
    cin>>t;

    for(int i=0; i<t; i++)
    {
        int n, ans;
        cin>>n;

        ans=adder(n);

    }

    return 0;
}
