#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,x;
    cin>>n>>x;
    int i=0;
    int ans=0;
    while(n--)
    {
        int t, h, m;
        cin>>t>>h>>m;
        int temp;
        if(i==0)
        {
            if(x>=h)
            {
                ans++;
                x+=m;
                i++;
                temp=t;
            }
        }
        else
        {
            if(t==temp)
            {
                continue;
            }
            else
            {
                if(x>=h)
                {
                    ans++;
                    x+=m;
                    temp=t;
                }
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}
