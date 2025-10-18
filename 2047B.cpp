#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tt;
    cin>>tt;
    while(tt--)
    {
        int n;
        cin>>n;
        int x=n;
        int arr[n*2];
        arr[0]=x;
        arr[n]=x;
        for(int i=1; i<n; i++)
        {
            x--;
            arr[i]=x;
            arr[2*n-i]=x;
        }
        for(int i=0; i<2*n; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
