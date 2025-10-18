#include<bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin>>t;
    while(t--)
    {
        int n, ans=0;
        cin>>n;
        for(int i=1; i<=n; i++)
        {
            ans++;
            if(ans%3==0||ans%10==3)
            {
                ans++;
            }
            if(ans%3==0 || ans%10==3)
            {
                ans++;
            }

        }
        cout<<ans<<endl;

    }
    return 0;
}
