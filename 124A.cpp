#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, a, b, ans;
    cin>>n>>a>>b;
    if(n-a<b+1)
    {
      ans=n-a;
    }
    else
    {
        ans=b+1;
    }

    cout<<ans<<endl;
    return 0;
}
