#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n,k;
        cin>>n>>k;
        long long int ans;
        double result;
        if(n==k)
        {
            ans=1;
        }
        else if(n<k)
        {
            result= static_cast<double>(k)/n;
            ans=static_cast<int>(ceil(result));
        }
        else
        {
            if(n%k==0)
            {
                ans=1;
            }
            else
            {
                ans=2;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
