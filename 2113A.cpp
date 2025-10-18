#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int k,a,b,x,y;
        cin>>k>>a>>b>>x>>y;
        if(x>y)
        {
            swap(x,y);
            swap(a,b);
        }
        int ans1, ans2, ans;

        ans1=(k-a)/x+1;
        if(k<a)
        {
            ans1=0;
        }
        k-=(ans1*x);

        ans2=(k-b)/y+1;
        if(k<b)
        {
            ans2=0;
        }
        ans=ans1+ans2;

        cout<<ans<<endl;
    }
    return 0;
}
