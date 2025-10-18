#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];

    int sum=0, ans=1;
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
        sum+=arr[i];
    }
    sort(arr, arr+n);

    int sum2=0;
    for(int i=n-1; i>=0; i--)
    {
        sum2+=arr[i];
        if(sum2<=sum/2)
        {
            ans++;
        }
        else
        {
            break;
        }

    }

    cout<<ans<<endl;

    return 0;

}
