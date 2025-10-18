#include<bits/stdc++.h>
using namespace std;
int main()
{//Need to debug.
    int t;
    cin>>t;
    while(t--)
    {
        int n, k;
        cin>>n>>k;
        vector<int> arr(n);
        for(int i=0; i<n;i++)
        {
            cin>>arr[i];
        }
        int current=arr[k-1];
        sort(arr.begin(), arr.end());
        int high=arr[n-1];
        int time=0;
        int pos=0;
        for(int i=0; i<n; i++)
        {
            if(arr[i]==current)
            {
                break;
            }
            else
            {
                pos++;
            }
        }
        for(int i=pos+1; i<n; i++)
        {
            time+=(arr[i]-current);
            if(time<=current)
            {
                current=arr[i];

            }
            else
            {
                break;
            }
        }
        if(current!=high)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }

    }
    return 0;
}
