#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int M=0, C=0;
    for(int i=0; i<t; i++)
    {
        int a, b;
        cin>>a>>b;
        if(a>b)
        {
            M++;
        }
        if(b>a)
        {
            C++;
        }
    }
    if(M>C)
    {
        cout<<"Mishka"<<endl;
    }
    else if(M==C)
    {
        cout<<"Friendship is magic!^^"<<endl;
    }
    else
    {
        cout<<"Chris"<<endl;
    }

    return 0;
}
