#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,l,a;
    cin>>n>>l>>a;

    int ans=0, prev=0;
    for(int i=0; i<n; i++)
    {
        int t, d;
        cin>>t>>d;
        int diff=t-prev;
        if(diff>=a)
        {
          ans=ans+(diff/a);
        }
        prev=t+d;

    }
    l-=prev;
    ans=ans+(l/a);
    cout<<ans<<endl;

    return 0;
}
