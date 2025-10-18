#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<string> s;
        for(int i=1; i<=n; i++)
        {
            if(i%5==1)
            {
                s.push_back("a");
            }
            else if(i%5==2)
            {
                s.push_back("e");
            }
            else if(i%5==3)
            {
                s.push_back("i");
            }
            else if(i%5==4)
            {
               s.push_back("o");
            }
            else
            {
                s.push_back("u");
            }
        }

        sort(s.begin(), s.end());
        for(string st: s)
        {
            cout<<st;
        }
        cout<<endl;
    }
    return 0;
}
