#include<bits/stdc++.h>
using namespace std;
long long int gcd(long long int a, long long int b)
{
    while(a>0 && b>0)
    {
        if(a>b)
        {
            a=a%b;
        }
        else
        {
            b=b%a;
        }
    }
    return (a==0)? b:a;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int a,b,k;
        cin>>a>>b>>k;
        long long int t=gcd(a,b);
        long long int ans=(a/t<=k && b/t<=k)? 1:2;
        cout<<ans<<endl;
    }
    return 0;

}
