#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans=n-1;

        for(int i=0; i<n; i++)
        {
            if(s[i]=='A')
            {
                break;
            }
            else
            {
                ans--;
            }
        }
        for(int i=n-1; i>=0; i--)
        {
            if(s[i]=='B')
            {
                break;
            }
            else
            {
                ans--;
            }
        }

        if(ans>0)
        {
            cout<<ans<<endl;
        }
        else
        {
            cout<<0<<endl;
        }
    }
    return 0;
}
