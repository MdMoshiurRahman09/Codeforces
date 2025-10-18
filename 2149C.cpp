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
        int C=0;
        vector<int>v(n);
        set<int>st;
        for(int i=0; i<n;i++)
        {
            cin>>v[i];
            if(v[i]==k)
            {
                C++;
            }

            if(v[i]<k)
            {
                st.insert(v[i]);
            }
        }
        int Z=k-st.size();
        int ans=max(C,Z);
        cout<<ans<<endl;
    }
    return 0;
}
