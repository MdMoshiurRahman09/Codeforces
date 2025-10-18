#include<bits/stdc++.h>
using namespace std;

int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n,k;
        cin>>n>>k;
        string st;
        cin>>st;
        string ans(n,'+');
        if(k==n)
        {
            for(int i=0; i<n;i++)
            {
                ans[i]='-';
            }
        }
        else
        {
        int z=count(st.begin(), st.end(), '0');
        int o=count(st.begin(), st.end(), '1');
        int t=count(st.begin(), st.end(), '2');

        for(int i=0; i<z; i++)
        {
            ans[i]='-';
        }
        for(int i=0;i<o; i++)
        {
            ans[n-1-i]='-';
        }
        for(int i=0; i<t; i++)
        {
            ans[z+i]='?';
            ans[n-1-o-i]='?';
        }
        }

        cout<<ans<<endl;
    }
    return 0;
}
