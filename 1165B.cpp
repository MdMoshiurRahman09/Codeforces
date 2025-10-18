#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    int ans=0;
    for(int &it: v)
    {
        if(ans<it)
        {
            ans++;
        }
    }
    cout<<ans<<endl;
    return 0;
}
