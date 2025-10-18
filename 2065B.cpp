#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string st;
        cin>>st;
        int len=st.size();
        int ans;
        ans=len;
        for(int i=0;i<len; i++)
        {
           if(st[i]==st[i+1])
           {
               ans=1;
               break;
           }
        }
        cout<<ans<<endl;
    }
    return 0;
}

