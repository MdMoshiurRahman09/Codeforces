#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        long long n,x;
        cin>>n;
        vector<long long> arr;
        long long b=11;
        while(n>b)
        {
            if(n%b==0)
            {
                arr.push_back(n/b);
            }
            b=(b-1)*10+1;
        }
        sort(arr.begin(), arr.end());
        int ans=arr.size();
        cout<<ans<<endl;
        for(auto val: arr)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
