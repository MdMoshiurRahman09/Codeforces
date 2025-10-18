#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;

    for(int i=0; i<t; i++)
    {
        int n;
        cin>>n;
        int arr[n], sum, sum1=0, sum2=0;
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];

            if(i%2==0)
            {
                sum1+=arr[i];
            }
            else
            {
                sum2+=arr[i];
            }
            sum=sum1-sum2;
        }
        cout<<sum<<endl;
    }
    return 0;
}
