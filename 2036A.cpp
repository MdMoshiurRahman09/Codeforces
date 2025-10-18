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
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }
        int sum=0;
        for(int i=0; i<n-1; i++)
        {
            if(arr[i]-arr[i+1]==5||arr[i]-arr[i+1]==-5||arr[i]-arr[i+1]==7||arr[i]-arr[i+1]==-7)
            {
                sum++;
            }
        }

        if(sum==n-1)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
