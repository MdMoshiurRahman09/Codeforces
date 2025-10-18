#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int ans=0;
        if(n%2==0)
        {
          ans=n/(k-1);
          if(n%(k-1)!=0)
          {
              ans++;
          }
        }
        else
        {
         ans=(n-k)/(k-1)+1;
         if((n-k)%(k-1)!=0)
         {
             ans++;
         }
        }

        cout<<ans<<endl;

    }
    return 0;
}
