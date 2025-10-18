#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="Timur";
    sort(s.begin(), s.end());
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string st;
        cin>>n;
        cin>>st;
        sort(st.begin(), st.end());
        if(st==s)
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
