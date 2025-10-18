#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t, sum=0;
    cin>>t;

    for(int i=0; i<t; i++)
    {
        string s;
        cin>>s;

        if(s=="Tetrahedron")
        {
            sum+=4;
        }
        if(s=="Cube")
        {
            sum+=6;
        }
        if(s=="Octahedron")
        {
            sum+=8;
        }
        if(s=="Dodecahedron")
        {
            sum+=12;
        }
        if(s=="Icosahedron")
        {
            sum+=20;
        }

    }
    cout<<sum<<endl;
    return(0);
}
