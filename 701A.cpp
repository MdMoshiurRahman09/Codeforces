#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<pair<int,int>>pt;
    for(int i=0,x; i<n; i++)
    {
        cin>>x;
        pt.push_back({x, i+1});
    }
    sort(pt.begin(), pt.end());
    for(auto i=0; i<n/2; i++)
    {
        cout<<pt[i].second<<" "<<pt[n-1-i].second<<endl;
    }
    return 0;
}
