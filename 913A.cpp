#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n, m;
    cin>>n>>m;
    long long ans;
    if(n>=31 || n>=m)
    {
        ans=m;
    }
    else
    {
        long long int power= 1<<n;
        ans=m%power;
    }

    cout<<ans<<endl;

    return 0;
}
