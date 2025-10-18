#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        int len=s.size();
        int one=count(s.begin(), s.end(), '1');
        int zero=len-one;
        int ans;
        if(len==1)
        {
            ans=1;
        }
        else if(one==zero)
        {
            ans=0;
        }
        else
        {
            for(int i=0; i<len; i++)
            {
                if(s[i]=='1')
                {
                    if(zero>0)
                    {
                        zero--;
                    }
                    else
                    {
                       break;
                    }

                }
                else
                {
                    if(one>0)
                    {
                        one--;
                    }
                    else
                    {
                        break;
                    }
                }


            }
            ans=zero+one;
        }

        cout<<ans<<endl;
    }
    return 0;
}
