#include<bits/stdc++.h>
using namespace std;
//Not solve yet.
int gcd(int a, int b)
{
    while(a>0&&b>0)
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
    if(a==0)
    {
        return b;
    }
    else
    {
        return a;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0; i<n; i++)
        {
            cin>>vec[i];
        }

    int ans=-1;
    for(int i=n-1; i>=0; i--)
    {

    }
    cout<<ans<<endl;
    }


    return 0;
}
