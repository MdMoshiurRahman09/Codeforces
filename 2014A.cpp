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
        int robin=0, ans=0, arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
            if(arr[i]>=k)
            {
                robin+=arr[i];
            }

            if(arr[i]==0 && robin>0)
            {
                ans++;
                robin--;
            }
        }
        cout<<ans<<endl;

    }
    return 0;
}
