#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long n,m;
    cin>>n>>m;
    set<long long>st1, st2;
    for(int i=0, x,y; i<m; i++)
    {
        cin>>x>>y;
        st1.insert(x);
        st2.insert(y);

        long long ans=(n-st1.size())*(n-st2.size());

        cout<<ans<<endl;
    }


    return 0;
}
