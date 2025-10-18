#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n, a, b;
        cin>>n;
        if(n%2==0)
        {
            a=n;
            b=a/2;
        }
        else
        {
            a=n-1;
            b=a/2;
        }

        cout<<b<<endl;
    }
    return 0;
}
