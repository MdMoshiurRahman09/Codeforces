#include<bits/stdc++.h>
using namespace std;
int main()
{
    //not solve yet.
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n,k;
        cin>>n>>k;
        vector<pair<int, int>> vp;
        for(int i=0,x; i<n; i++)
        {
            cin>>x;
            vp.push_back({x%k, i+1});
        }
        sort(vp.begin(), vp.end());

        for(auto &it: vp)
        {
            cout<<it.second<<" ";
        }
        cout<<endl;
    }
    return 0;
}
