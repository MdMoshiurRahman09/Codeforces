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
        string s1, s2;
        cin>>s1>>s2;
        int ones=count(s1.begin(), s1.end(), '1');
        int zeros=n-ones;

        bool condition=true;
        for(int i=0; i<n-1; i++)
        {
            if(ones==0||zeros==0)
            {
                condition=false;
                break;
            }
            else
            {
                if(s2[i]=='0')
                {
                    ones--;
                }
                else
                {
                    zeros--;
                }
            }
        }
        if(condition)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }

    }
    return 0;
}
