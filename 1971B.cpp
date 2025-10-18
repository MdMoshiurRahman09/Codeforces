#include<bits/stdc++.h>
using namespace std;
int main()
{
    //author: Md. Moshiur Rahman.
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        string temp=s;
        int check=1;
        for(int i=0; i<s.size()-1; i++)
        {
            if(s[i]==s[i+1])
            {
                check++;
            }
            else
            {
                reverse(s.begin(), s.end());
                break;
            }

        }
        if(check==s.size())
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
            if(s==temp)
            {
                sort(s.begin(), s.end());
                {
                    cout<<s<<endl;
                }
            }
            else
            {
                cout<<s<<endl;
            }
        }
    }
    return 0;
}
