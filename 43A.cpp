#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<string> v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    map<string, int>mpp;

    for(int i=0; i<n; i++)
    {
        mpp[v[i]]++;
    }

    string ans="";
    int maxfrequency=0;

    for(auto &it: mpp)
    {
        if(it.second>maxfrequency)
        {
            maxfrequency=it.second;
            ans=it.first;
        }
    }
    cout<<ans<<endl;
    return 0;
}
