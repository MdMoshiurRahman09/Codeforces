#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int sum=0, ans;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
            sum+=arr[i];
        }
        if(sum>n)
        {
            ans=sum-n;
        }
        else if(sum==n)
        {
            ans=0;
        }
        else
        {
            ans=1;
        }

        cout<<ans<<endl;
    }
    return 0;
}
