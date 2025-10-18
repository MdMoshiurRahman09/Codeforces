#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        int ans=0;
        for(int i=0; i<n-1; i++)
        {
            int st=i+1;
            for(int j=st; j<n; j++)
            {
                if((arr[j]-arr[i])==(j-i))
                {
                    ans++;
                }
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}
