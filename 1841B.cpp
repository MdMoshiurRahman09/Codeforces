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
        vector<int>v(n);
        for(int i=0; i<n; i++)
        {
            cin>>v[i];
        }
        string st="";
        int first=v[0], last=v[0], check=0;
        for(int i=0; i<n; i++)
        {
            if(v[i]>=last && check==0)
            {
                st+='1';
                last=v[i];
            }
        }

        cout<<st<<endl;

    }
    return 0;
}
