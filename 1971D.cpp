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
        int block=1;
        for(int i=0; i<s.size()-1; i++)
        {
            if(s[i]==s[i+1])
            {
                continue;
            }
            else
            {
                block++;
            }
        }
        size_t check=s.find("01");

        if(check!=string::npos)
        {
            block--;
        }
        cout<<block<<endl;

    }
    return 0;
}
