#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tt;
    cin>>tt;
    while(tt--)
    {
        int n,m,x,y;
        cin>>n>>m;
        int px=0,py=0, point=0;
        for(int i=0; i<n; i++)
        {
            cin>>x>>y;
            point+=x-px;

            if(((x-px+2)%2)!=((y-py+2)%2))
            {
                point--;
            }
            px=x;
            py=y;
        }
        if(px!=m)
        {
            point+=m-px;
        }
        cout<<point<<endl;
    }
    return 0;
}
