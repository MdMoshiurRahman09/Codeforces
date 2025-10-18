#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n;
        cin>>n;
        vector<int> odd;
        long long ans=0;
        for(int i=0,x;i<n; i++)
        {
            cin>>x;
            if(x%2==0)
            {

                ans+=x;
            }
            else
            {
                odd.push_back(x);
            }
        }
        sort(odd.begin(), odd.end());

        if(odd.size()==0)
        {
            ans=0;
        }
        else
        {
            int m=odd.size();
            for(int i=m-1; i>=m/2; i--)
            {
                ans+=odd[i];
            }
        }

        cout<<ans<<endl;
    }
    return 0;
}
