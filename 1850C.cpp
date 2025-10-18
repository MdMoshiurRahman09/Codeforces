#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        string ans="";
        string s;
        for(int i=0; i<8; i++)
        {
            cin>>s;
            for(auto &ch: s)
            {
                if(ch!='.')
                {
                    ans+=ch;
                    break;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
