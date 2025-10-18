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
    int Min=1000;
    int Max=0;
    int minIndex, maxIndex;

    for(int i=0; i<n; i++)
    {
        if(arr[i]<=Min)
        {
            Min=arr[i];
            minIndex=i;
        }

        if(arr[i]>Max)
        {
            Max=arr[i];
            maxIndex=i;
        }
    }

    int ans;
    if(maxIndex>minIndex)
    {
        ans=maxIndex+(n-2-minIndex);
    }i
    else
    {
        ans=maxIndex+(n-1-minIndex);
    }

    cout<<ans<<endl;


    return 0;
}
