#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, t;
    cin>>n>>t;
    string st;
    cin>>st;

    for(int time=0; time<t; time++)
    {
        for(int i=0; i<st.size()-1; i++)
        {
            if(st[i]=='B' && st[i+1]=='G')
            {
                st[i]='G';
                st[i+1]='B';
                i++;
            }
        }
    }
    cout<<st<<endl;
    return 0;
}
