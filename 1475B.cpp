#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        if(n%2020==0)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            int rem=n%2020;
            int dev=n/2020;
            if(rem>0 && rem<=dev)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }

    }
    return 0;
}
