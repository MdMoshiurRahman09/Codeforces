#include<bits/stdc++.h>
using namespace std;

//Author: M_R_M

int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n, m;
        string s, a, b;
        cin>>n>>s>>m>>a>>b;
        for(int i=0; i<m; i++)
        {
            if(b[i]=='D')
            {
                s+=a[i];
            }
            else
            {
                s=a[i]+s;
            }
        }
        cout<<s<<endl;

    }
    return 0;
}
