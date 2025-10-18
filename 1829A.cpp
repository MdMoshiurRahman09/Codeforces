#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        string s, p="codeforces";
        int sum=0;
        cin>>s;
        for(int i=0; i<10; i++)
        {
            if(s[i]!=p[i])
            {
                sum++;
            }
        }

        cout<<sum<<endl;

    }
    return 0;
}
