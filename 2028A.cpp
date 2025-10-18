#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n,a,b;
        cin>>n>>a>>b;

        pair<int, int> queen={a,b}, pos={0,0};

        string st;
        cin>>st;
        if(pos==queen)
        {
            cout<<"YES"<<endl;
            continue;
        }
        string ans="NO";
        for(int i=0; i<25; i++)
        {
            for(auto c: st)
            {
                if(c=='E') pos.first++;
                else if(c=='W')pos.first--;
                else if(c=='N') pos.second++;
                else pos.second--;

                if(pos==queen)
                {
                    ans="YES";
                    break;
                }
            }

        }
        cout<<ans<<endl;

    }
    return 0;
}
