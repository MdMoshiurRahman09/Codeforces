#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin>>n>>k;
    int aT=240-k;
    int time=0, ans=0;

    for(int i=1; i<=n; i++)
    {
        time=time+(i*5);

        if(time>aT)
        {
            break;
        }

        else
        {
          ans=i;
        }

    }
    cout<<ans<<endl;
    return 0;
}
