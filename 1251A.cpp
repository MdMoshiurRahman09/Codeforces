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
        int len=s.size();

        string st="";
        st+=s[0];
        for(int i=1; i<len; i++)
        {
            if(s[i]==s[i-1])
            {
                st.pop_back();
            }
            else
            {
                st+=s[i];
            }
        }
        sort(st.begin(), st.end());
        for(auto &c: st)
        {
            cout<<c;
        }
        cout<<endl;

    }
    return 0;
}
