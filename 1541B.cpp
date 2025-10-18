#include<bits/stdc++.h>
using namespace std;
int main()
{
    //Need to implement hash map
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
        int ans=0;
        for(int i=0; i<n; i++)
        {

            for(int j=i; j<n; j++)
            {
                int a=arr[i]*arr[j];
                int b=i+j+2;
                if(a==b)
                {
                    ans++;
                }
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}
