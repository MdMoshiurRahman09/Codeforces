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
        long long sum=0;
        for(int i=0,x; i<n; i++)
        {
            cin>>x;
            sum+=x;
        }
        long long div=sqrt(sum);
        long long newNum=div*div;
        if(sum==newNum)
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
