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
        int result=0, num=0;
        for(int i=s.size()-1; i>=0; i--)
        {
            if(s[i]!='0' && num==0)
            {
                num++;
            }
            else if(s[i]=='0' && num!=0)
            {
                continue;
            }
            else
            {
                result++;
            }
        }
        cout<<result<<endl;
    }
    return 0;
}
