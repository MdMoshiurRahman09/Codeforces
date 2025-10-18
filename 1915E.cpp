#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n;
        cin>>n;

        map<long long , bool> arr;
        bool ifYes=false;
        long long sum=0;
        arr[0]=true;

        for(int i=0, x; i<n; i++)
        {
            cin>>x;
            if(i%2==0)
            {
                sum+=x;
            }
            else
            {
                sum-=x;
            }

            if(arr[sum]==true)
            {
                ifYes=true;
            }
            arr[sum]=true;
        }

        if(ifYes)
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
