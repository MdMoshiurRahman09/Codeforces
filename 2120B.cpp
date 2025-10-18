#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,s;
        cin>>n>>s;
        int ans=0;
        for(int i=0; i<n; i++)
        {
            int dx, dy, x1,y1;
            cin>>dx>>dy>>x1>>y1;
            if(dx==dy)
            {
                if(x1==y1)
                {
                    ans++;
                }
                else
                {
                    continue;
                }
            }
            else
            {
                if(x1+y1==s)
                {
                    ans++;
                }
                else
                {
                    continue;
                }
            }

        }
        cout<<ans<<endl;
    }
    return 0;
}