#include<bits/stdc++.h>
using namespace std;
int main()
{

        int n;
        cin>>n;
        string s;
        cin>>s;
        for(int i=0; i<n-1; i++)
        {
            if(s[i]>s[i+1])
            {
                s.erase(i, 1);
                break;
            }
        }
        if(s.size()==n)
        {
            if(s[0]==s[n-1])
            {
              s.erase(0,1);
            }
            else
            {
                s.pop_back();
            }

        }
        cout<<s<<endl;

    return 0;
}
