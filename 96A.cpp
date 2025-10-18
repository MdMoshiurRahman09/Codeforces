#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int sum=1, len;
    len=s.size();
    for(int i=0; i<len; i++)
    {
        if(s[i+1]==s[i])
        {
            sum++;
            if(sum>=7)
                {
                cout<<"YES"<<endl;
                return(0);
                }
        }

        else
        {
            sum=1;
        }

    }

    cout<<"NO"<<endl;


    return(0);
}
