#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int n, m;
        cin>>n;
        m=2*n;
        int arr[m], sum=0;
        for(int i=0; i<m; i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0)
            {
                sum++;
            }

        }
        if(sum==n)
        {
            cout<<"Yes"<<endl;
        }
        else
        {
            cout<<"No"<<endl;
        }
    }
    return 0;
}
