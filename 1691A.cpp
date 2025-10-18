#include<bits/stdc++.h>
using namespace std;
int main()
{
    //have to debug in this code
    int t;
    cin>>t;

    while(t--)
    {
        int n;
        cin>>n;
        int arr[n], odd=0, even=0, ans=0;
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0)
            {
                even++;
            }
            else
            {
                odd++;
            }
        }
            ans=(even%2)+(odd%2);
            cout<<ans<<endl;
    }
    return 0;
}
