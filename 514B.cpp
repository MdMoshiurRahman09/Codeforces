#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm, x0, y0;
    cin>>mrm>>x0>>y0;
    set<pair<int, int>>st;

    for(int i=0; i<mrm; i++)
    {
        int x, y;
        cin>>x>>y;
        x-=x0;
        y-=y0;

        int gg= __gcd(x,y);

        st.insert({x/gg, y/gg});
    }

    cout<<st.size()<<endl;

    return 0;
}
