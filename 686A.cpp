#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    long long x, ans1=0, ans2=0;
    cin>>n>>x;
    while(n--)
    {
        char c;
        long long int d;

        cin>>c>>d;

        if(c=='+')
        {
            x+=d;
        }
        else
        {
            x-=d;
            if(x<0)
            {
                ans2++;
                x+=d;
            }
        }
    }
    ans1=x;

    cout<<ans1<<" "<<ans2<<endl;

    return 0;
}
