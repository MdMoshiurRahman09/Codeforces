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
        long long int ans=0;
        long long int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        long long int Max=0;
        long long int sum=arr[0]+arr[n-1];

        if(k==1 && n!=2)
        {
          int a=max(arr[0], arr[n-1]);
          for(int i=1; i<n-1; i++)
          {
              Max=max(Max, arr[i]);
          }
          ans=max(sum,a+Max);
        }

       /* else if(n==2 && k==1)
         {
             ans=arr[0]+arr[1];
         }*/
        else
        {
            sort(arr, arr+n);
            for(int i=n-1; i>=n-k-1; i--)
            {
            ans+=arr[i];
            }
        }

        cout<<ans<<endl;
    }
    return 0;
}
