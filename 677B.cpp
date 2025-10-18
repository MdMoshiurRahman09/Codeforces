#include<bits/stdc++.h>
using namespace std;
int main()
{
    long  long n, h, k;
    cin>>n>>h>>k;
    long long  arr[n];
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    long long height=0, ans=0;
    for(int i=0; i<n; i++)
    {
        if(height+arr[i]>h)
        {
            long long time=(height+arr[i]-h+k-1)/k;
            ans+=time;
            height=max(0ll, height-k*time);
        }
        height+=arr[i];
    }
    ans+=(height+k-1)/k;


    cout<<ans<<endl;

    return 0;
}
