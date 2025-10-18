#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        string s;
        cin>>s;
        int n=s.size();
        if(s[0]!=s[n-1])
        {
            s[0]=s[n-1];
        }
        cout<<s<<endl;
    }
    return 0;
}
