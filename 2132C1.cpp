#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<long long> cost;
    long long c=3,ctn=1;
    for(int i=0;i<21; i++)
    {
        cost.push_back(c);
        c=c*3+ctn;
        ctn*=3;
    }

    int tt;
    cin>>tt;
    while(tt--)
    {
        int num;
        cin>>num;
        long long min_cost=0;
        int sz=0;
        while(num!=0)
        {
            min_cost+=(num%3)*cost[sz];
            num/=3;
            sz++;
        }
        cout<<min_cost<<endl;
    }

    return 0;
}
