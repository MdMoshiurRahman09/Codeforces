#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        s+=s;

        int k=0,z=0;

        for(auto &c: s)
        {
            if(c=='1')
            {
                z++;
            }
            else
            {
                z=0;
            }
            k=max(k,z);
        }
        long long int n=s.size()/2;

        long long ans=0;

        if(k>n)
        {
            ans=n*n;
        }
        else
        {
            long long length=(k+1)/2;
            long long width=(k+2)/2;
            ans=length*width;
        }

        cout<<ans<<endl;
    }

    return 0;
}
