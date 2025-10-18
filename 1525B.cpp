#include<bits/stdc++.h>
using namespace std;

int permutationCount(int arr[], int n)
{
    int ans=0;
    for(int i=1; i<n; i++)
    {
        int current=arr[i];
        int prev=i-1;

        while(prev>=0 && arr[prev]>current)
        {
            ans++;
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=current;
    }

    return ans;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        cout<<permutationCount(arr, n)<<endl;
    }
    return 0;
}
