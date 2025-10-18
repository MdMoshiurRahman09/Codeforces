#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, k, v;
    cin>>n>>k;
    int arr[n];
    for(int i=0; i<n; i++)
    {
      cin>>arr[i];
    }
    sort(arr, arr+n);
    int ans=0, diff;
    for(int i=2; i<n; i=i+3)
    {
        diff=5-arr[i];
        if(diff>=k)
        {
            ans++;
        }
    }
    cout<<ans<<endl;
    return 0;
}
