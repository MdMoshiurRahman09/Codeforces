#include<bits/stdc++.h>
using namespace std;
//this is MRM's code
int main()
{
    int tt;
    cin>>tt;
    while(tt--)
    {
        vector<long long> arr(3);
        int even=0, odd=0;
        for(int i=0; i<3; i++)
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
        if((arr[0]==1&&arr[1]==1)&&arr[2]==1)
        {
            cout<<"YES"<<endl;
        }
        else if((arr[0]==arr[1]||arr[0]==arr[2]||arr[1]==arr[2]))
        {
            cout<<"NO"<<endl;
        }
        else if(even==2 && odd==1)
        {
            cout<<"YES"<<endl;
        }
        else if(odd==3)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }

    }
    return 0;
}
