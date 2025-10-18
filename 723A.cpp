#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c, Min, Max, ans;

    cin>>a>>b>>c;
    if(a>b && a>c)
    {
        Max=a;
    }
    else if(b>a && b>c)
    {
        Max=b;
    }
    else
    {
        Max=c;
    }

    if(a<b && a<c)
    {
        Min=a;
    }
    else if(b<a && b<c)
    {
        Min=b;
    }
    else
    {
        Min=c;
    }

    ans=Max-Min;

    cout<<ans<<endl;

    return(0);

}
