#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    int ans=0;

    if(n==1)
    {
        ans=1;
    }
    else
    {
    int sum1=1;
    for(int i=1; i<n; i++)
    {
        if(arr[i]>=arr[i-1])
        {
            sum1++;
        }
        else
        {
            sum1=1;
        }
        ans=max(sum1,ans);

    }
    }
    cout<<ans<<endl;

    return 0;
}
