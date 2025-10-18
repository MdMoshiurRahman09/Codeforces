#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,x,y;
        cin>>a>>x>>y;
        int high=max(x,y);
        int low=min(x,y);
        if(a>=low && a<=high)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }
}
