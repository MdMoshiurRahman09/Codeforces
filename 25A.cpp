#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int arr[t], odd=0, even=0;
    for(int i=1; i<=t; i++)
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

    if(even>odd)
    {
        for (int i=1; i<=t; i++)
        {
            if(arr[i]%2==1)
            {
                cout<<i<<endl;
                break;

            }
        }
    }
    else
    {
       for (int i=1; i<=t; i++)
        {
            if(arr[i]%2==0)
            {
                cout<<i<<endl;
                break;

            }
        }
    }

    return(0);
}
