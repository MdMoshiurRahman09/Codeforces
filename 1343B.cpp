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
        if((n/2)%2==1)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
            int arr[n], s=2, s2=1, even=0, odd=0;
            for(int i=0; i<n/2; i++)
            {
                arr[i]=s;
                even+=arr[i];
                s+=2;
            }
            for(int i=n/2; i<n-1; i++)
            {
                arr[i]=s2;
                odd+=arr[i];
                s2+=2;
            }
            int temp=odd;
            while(even>odd)
            {
               odd+=2;
            }
            int d=odd-temp;
            if(d%2==0)
            {
                d=d-1;
            }

            arr[n-1]=d;

            for(int i=0; i<n; i++)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;

        }


    }
    return (0);
}
