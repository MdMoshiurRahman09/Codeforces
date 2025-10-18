#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,t;
    cin>>n>>t;
    vector<int>v(n);
    vector<long long>h(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    long long x=0, ans=0;
    for(int i=0; i<n; i++)
    {
        x+=v[i];
        if(x<=t)
        {
            ans++;
        }
        else
        {
            break;
        }
    }
    cout<<ans<<endl;

    return 0;

}
