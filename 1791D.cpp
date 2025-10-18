#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int l;
        cin>>l;
        string s;
        cin>>s;

        int ans=0;

        for(int i=1; i<l; i++)
        {
            string s1=s.substr(0, i);
            string s2=s.substr(i);

            set<char>dist1,dist2;

            for(auto c: s1)
            {
                dist1.insert(c);
            }
            for(auto ch: s2)
            {
                dist2.insert(ch);
            }
            int current=dist1.size()+dist2.size();

            ans=max(ans,current);
        }
        cout<<ans<<endl;
    }
    return 0;
}
