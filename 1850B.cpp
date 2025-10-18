#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tt;
    cin>>tt;
    while(tt--)
    {
        int n;
        cin>>n;
        vector<pair<int, int>>v;
        int x,y;
        for(int i=0; i<n; i++)
        {
            cin>>x>>y;
            v.push_back({x,y});
        }
        int ans=0, response=0;
        for(int i=0; i<n; i++)
        {
            if(v[i].first<=10 && v[i].second>response)
            {
                response=v[i].second;
                ans=i+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
