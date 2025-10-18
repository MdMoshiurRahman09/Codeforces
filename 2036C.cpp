#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        string s;
        cin>>s;
        int q;
        cin>>q;
        while(q--)
        {
            int i; cin>>i;
            char v; cin>>v;
            s[i-1]=v;

            size_t check=s.find("1100");

            if(check!=string::npos)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
    }
    return 0;
}
