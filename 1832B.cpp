#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tt;
    cin>>tt;
    while(tt--)
    {
        int n,k;
        cin>>n>>k;
        vector<int>v(n);
        for(int i=0; i<n; i++)
        {
            cin>>v[i];
        }
        sort(v.begin(), v.end());

        long long totalSum=accumulate(v.begin(),v.end(),0);

        vector<long long> sub;

            long long sum1=accumulate(v.begin()+0, v.begin()+0+(2*k), 0);
            sub.push_back(sum1);
            long long sum2=accumulate(v.begin()+(n-k), v.begin()+(n-k)+k, 0);
            sub.push_back(sum2);

        for(int i=1; i<k; i++)
        {
            int start=n-k+i;
            int len=n-i;
            sum1=accumulate(v.begin()+0, v.begin()+0+(2*i), 0);
            sum2=accumulate(v.begin()+start, v.begin()+start+len, 0);
            sub.push_back(sum1+sum2);

        }
        sort(sub.begin(), sub.end());

        for(auto &it: sub)
        {
            cout<<it<<" ";
        }
        cout<<"\n"<<totalSum<<endl;

        long long ans=totalSum-sub[0];
        cout<<ans<<endl;

    }
    return 0;
}
