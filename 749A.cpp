#include<bits/stdc++.h>
using namespace std;
int main()
{
    int k, ans;
    cin>>k;
    ans=k/2;
    cout<<ans <<endl;
    if(k%2==0)
    {
        for(int i=0; i<ans; i++)
            {
                cout<<2<<" ";
            }
    }
    else
    {
        for(int i=0; i<ans-1; i++)
        {
            cout<<2<<" ";
        }
        cout<<3;
    }

    return 0;
}
