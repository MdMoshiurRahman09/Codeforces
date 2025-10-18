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
        string s;
        cin>>s;
        int odd=0;
        for(auto &c: s)
        {
            if((c-'0')%2==1)
            {
                odd++;
            }
        }

            if(odd<=1)
            {
                cout<<-1<<endl;
            }
            else
            {
                int ctn=0;
                for(auto &c: s)

                {
                    if((c-48)%2==1)
                    {
                        cout<<c;
                        ctn++;
                    }
                    if(ctn==2)
                    {
                        break;
                    }
                }
                cout<<endl;
            }
    }

    return 0;
}
