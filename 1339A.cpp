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
        int arr[n], sum=0;
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];

        }
        sort(arr, arr+n);
        for(int i=0; i<n-1; i++)
        {
            if((arr[i]-arr[i+1]==1)||(arr[i]-arr[i+1]==-1)||(arr[i]-arr[i+1]==0))
            {
                 sum++;
            }
        }

        int ans=n-sum;
        if(ans==1||n==0)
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
