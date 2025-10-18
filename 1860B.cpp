#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int m,k,a,b;
        cin>>m>>k>>a>>b;

        int taken_k=m/k;
        int taken_1=m%k;
        int fancy_1=max(0,taken_1-a);
        int fancy_k=max(0,taken_k-b);
        int remain_1=max(0,a-taken_1);

        int replace_1=min(remain_1/k, fancy_k);

        int ans=fancy_1+fancy_k-replace_1;

        cout<<ans<<endl;


    }
    return 0;
}
