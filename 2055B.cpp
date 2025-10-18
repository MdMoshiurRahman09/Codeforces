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

        int sum1=0, sum2=0, x;
        for(int i=0; i<n; i++)
        {
            cin>>x;
            sum1+=x;
        }
        for(int i=0; i<n; i++)
        {
            cin>>x;
            sum2+=x;
        }

        if(sum1>sum2)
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
