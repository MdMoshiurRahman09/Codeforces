#include<bits/stdc++.h>
using namespace std;
int main()
{
        int n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }
        int i=0, low=0, high=n-1, sum1=0, sum2=0;

        while(i!=n)
        {
            if(i%2==0)
            {
                if(arr[low]>arr[high])
                {
                    sum1+=arr[low];
                    low++;
                    i++;
                }
                else
                {
                    sum1+=arr[high];
                    high--;
                    i++;
                }
            }
            else
            {
                if(arr[low]>arr[high])
                {
                    sum2+=arr[low];
                    low++;
                    i++;
                }
                else
                {
                    sum2+=arr[high];
                    high--;
                    i++;
                }
            }
        }
        cout<<sum1<<" "<<sum2<<endl;

    return 0;
}
