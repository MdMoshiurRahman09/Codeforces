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
        vector<int>v(n), d(k);
        long long  totalCost=0;

        for(int i=0; i<n; i++)
        {
            cin>>v[i];
            totalCost+=v[i];
        }
        for(int i=0; i<k; i++)
        {
            cin>>d[i];
        }
        sort(v.begin(), v.end());
        sort(d.begin(), d.end());
        long long it=0;
        long long discount=0;
        for(int i=0; i<k; i++)
        {
            it+=d[i];
            if(n-it>=0)
            {
               discount+=v[n-it];
            }

        }
        ans=totalCost-discount;

        cout<<ans<<endl;
    }
    return 0;
}
