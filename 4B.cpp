#include<bits/stdc++.h>
using namespace std;
int main()
{
    int d,sum;
    cin>>d>>sum;

    vector<pair<int, int>> intervals(d);
    int min_sum=0, max_sum=0;

    for(int i=0; i<d; i++)
    {
        int x, y;
        cin>>x>>y;
        intervals[i]={x,y};
        min_sum+=x;
        max_sum+=y;

    }

    if(min_sum>sum || max_sum<sum)
    {
        cout<<"NO"<<endl;
        return 0;
    }

    cout<<"YES"<<endl;

    int remain_sum=sum-min_sum;

    vector<int> result(d);
    for(int i=0; i<d; i++)
    {
        result[i]=intervals[i].first;
    }

    for(int i=0; i<d && remain_sum>0; i++)
    {
        int add=min(remain_sum, intervals[i].second-intervals[i].first);
        result[i]+=add;
        remain_sum-=add;
    }

    for(int i=0; i<d; i++)
    {
        cout<<result[i]<<" ";
    }
    cout<<endl;
    return 0;

}
