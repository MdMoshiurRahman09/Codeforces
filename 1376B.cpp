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
        int temp=n;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }
        int sum=0, sum1=0;
        for(int i=0; i<n-1; i+=2)
        {
            if(arr[i]%2==1)
            {
                arr[i]=arr[i+1];
                sum++;
            }
        }
        for(int i=1; i<n-1; i+=2)
        {
            if(arr[i]%2==1)
            {
                sum1++;
            }
        }

        if(temp==1 && arr[0]%2==0)
        {
            cout<<0<<endl;
        }
        else if(temp==1 && arr[0]%2==1)
        {
            cout<<-1<<endl;
        }
        else if(sum1=n/2)
        {
            cout<<sum<<endl;
        }
        else
        {
            cout<<-1<<endl;
        }
    }
    return 0;
}
