#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for (int i=0; i<t; i++)
    {
        string a, b, temp;
        cin>>a>>b;
        temp=a;
        a[0]=b[0];
        b[0]=temp[0];

        cout<<a<<" "<<b<<endl;
    }
    return(0);
}
