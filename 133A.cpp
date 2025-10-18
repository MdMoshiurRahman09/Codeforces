#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int sum=0, len;
    len=s.size();
    for(int i=0; i<len; i++)
    {
        if(s[i]=='H' || s[i]=='Q' || s[i]=='9')
        {
            sum++;
        }

    }
    if(sum>0)
    {
        cout<<"YES"<<endl;
    }
    else
    {
      cout<<"NO"<<endl;
    }

    return 0;
}
