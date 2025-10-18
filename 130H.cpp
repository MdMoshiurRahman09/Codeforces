#include<bits/stdc++.h>
using namespace std;

bool check(string s)
{
    stack<char>st;
    for(int i=0; i<s.length(); i++)
    {
        if(s[i]=='(')
        {
            st.push(s[i]);
        }
        else
        {
            if(st.empty())
            {
                return false;
            }
            else
            {
                st.pop();
            }
        }

    }

    if(st.empty())
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    string s;
    cin>>s;
    if(check(s))
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return 0;

}
