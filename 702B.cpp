#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>vec(n);
    for(int i=0; i<n; i++)
    {
        cin>>vec[i];
    }
    map<int, int>ct;

    long long ans=0;
    for(int i=0; i<n; i++)
    {
        for(int p=0; p<=30; p++)
        {
            int sum=(1<<p);
            int need=sum-vec[i];
            ans+=ct[need];
        }
        ct[vec[i]]++;
    }
    cout<<ans<<endl;
    return 0;
}
