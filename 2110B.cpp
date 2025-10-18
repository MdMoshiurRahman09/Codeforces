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
        stack<char>br;
        int ctn=0;
        for(auto c: s)
        {
            if(br.empty())
            {
                ctn++;
            }
            if(c=='(')
            {
                br.push(c);
            }
            else
            {
                br.pop();
            }
        }
        if(ctn>1)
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
