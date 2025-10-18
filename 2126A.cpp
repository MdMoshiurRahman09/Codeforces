#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int myNum;
        cin>>myNum;
        int ans=9;
        while(myNum!=0)
        {
            int r=myNum%10;
            ans=min(r,ans);
            myNum/=10;
        }
        cout<<ans<<endl;
    }
    return 0;
}
