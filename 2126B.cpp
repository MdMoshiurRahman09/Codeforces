#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int n,k;
        cin>>n>>k;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        int ans=0;
        int check=0;
        for(int i=0; i<n; i++)
        {
            if(arr[i]==0)
            {
                check++;
            }
            else
            {
                check=0;
            }

            if(check==k)
            {
                ans++;
                check=0;
                i++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
