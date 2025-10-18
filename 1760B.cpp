#include<bits/stdc++.h>
#include<string>

using namespace std;
int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t; i++)
    {
        int n;
        string s;
        cin>>n;
        cin>>s;
        int len = s.size();
        sort(s.begin(), s.end());

        cout<<s<<endl;
    }
    return(0);
}
