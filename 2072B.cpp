#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n;
        cin>>n;
        string s;
        cin>>s;

        long long int lp=count(s.begin(), s.end(), '-');

        long long int c=n-lp;
        long long int ans;

        if(n<3 || lp<2)
        {
            ans=0;
        }
        else
        {
           ans=(lp*lp)/4*c;
        }

        cout<<ans<<endl;

    }
    return 0;
}
