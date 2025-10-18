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
        char ch=s[0];
        int num=s[1]-48;

        for(int i=1; i<=8; i++)
        {
            if(i==num)
            {
                continue;
            }
            else
            {
                cout<<ch<<i<<endl;
            }
        }
        for(char i='a'; i<='h'; i++)
        {
            if(i==ch)
            {
                continue;
            }
            else
            {
                cout<<i<<num<<endl;
            }
        }
    }
    return 0;
}
