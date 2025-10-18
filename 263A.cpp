#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm, ans;
    for(int i=1; i<=5; i++)
    {
        for(int j=1; j<=5; j++)
        {
            cin>>mrm;

            if(mrm==1)
            {
                ans=abs(i-3)+abs(j-3);
            }
        }
    }

    cout<<ans<<endl;

    return 0;
}
