#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n;
        cin>>n;
        string st;
        cin>>st;

        bool check=false;

        for(int i=0; i<n-2; i++)
        {
            string sub=st.substr(i,2);
            string str =st.substr(i+2, n-i-2);
            size_t pos=str.find(sub);
            if(pos!=string::npos)
            {
                check=true;
                break;
            }
        }
        if(check)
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
