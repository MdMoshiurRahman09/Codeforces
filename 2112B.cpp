#include<bits/stdc++.h>
using namespace std;
void somadhan()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<n-1; i++)
    {
        if(abs(arr[i]-arr[i+1])<=1)
            {
                cout<<0<<endl;
                return ;
            }

    }
    for(int i=1; i<n-1; i++)
    {
        if(arr[i-1]>arr[i] && arr[i]<arr[i+1])
        {
            cout<<1<<endl;
            return;
        }
        if(arr[i-1]<arr[i] && arr[i]>arr[i+1])
        {
            cout<<1<<endl;
            return ;
        }
    }


    cout<<-1<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        somadhan();
    }
    return 0;
}
