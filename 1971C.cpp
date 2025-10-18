#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int check=0;
        if(c>min(a,b) && c<max(a,b))
        {
            check++;
        }
        if(d>min(a,b)&& d<max(a,b))
        {
            check++;
        }

        if(check==0||check==2)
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
