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
        if(n%3==0)
        {
            cout<<0<<endl;
        }
        else
        {
            cout<<3-n%3<<endl;
        }
    }
    return 0;
}
