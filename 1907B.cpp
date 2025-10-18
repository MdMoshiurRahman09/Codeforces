#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string s;
        cin>>s;
        reverse(s.begin(), s.end());

        int l=0,u=0;
        string ans="";

        for(int i=0; i<s.size(); i++)
        {
            if(s[i]=='b')
            {
                l++;
            }
            else if(s[i]=='B')
            {
                u++;
            }

            else if(s[i]>='a' && s[i]<='z')
            {
                if(l!=0)
                {
                    l--;
                }
                else
                {
                    ans+=s[i];
                }
            }
            else
            {
                if(u!=0)
                {
                    u--;
                }
                else
                {
                    ans+=s[i];
                }
            }
        }

        reverse(ans.begin(), ans.end());

        cout<<ans<<endl;
    }
    return 0;
}
