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
        vector<int> vec(n);
        for(int i=0; i<n; i++)
        {
            cin>>vec[i];
        }
        int ans=1;
        int current=vec[0];
        for(int i=1; i<n; i++)
        {
            if(vec[i]-current>=2)
            {
                ans++;
                current=vec[i];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
