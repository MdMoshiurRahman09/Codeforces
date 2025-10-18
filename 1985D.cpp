#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n,m;
        cin>>n>>m;
        int r=0,l=0, check=0;
        for(int i=0; i<n; i++)
        {
            int ctn=0, cr=0;
            for(int j=0; j<m; j++)
            {
                char c;
                cin>>c;
                if(c=='#')
                {
                     ctn++;
                    if(ctn==1)
                    {
                     cr=j+1;
                    }
                }

            }
            if(ctn==1)
            {
               r=cr;
            }
            if(ctn>check)
            {
                l=i+1;
                check=ctn;
            }
        }
        cout<<l<<" "<<r<<endl;
    }
    return 0;
}
