#include<bits/stdc++.h>
using namespace std;
int main()
{
    //not solve yet.
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        string s1, s2;
        cin>>s1>>s2;
        int len1=s1.size(), len2=s2.size();
        int ans=max(len1, len2);
        for(int i=0; i<s2.size(); i++)
        {
             char ch=s2[i];

             size_t pos=s1.find(ch);

             if(pos!=string::npos)
             {
                 continue;
             }
             else
             {
                 ans++;
             }
        }
        cout<<ans<<endl;

    }
    return 0;
}
