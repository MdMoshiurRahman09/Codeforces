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
        string s;
        cin>>s;
        size_t pos=s.find("mapie");
        size_t pos1=s.find("map");
        size_t pos2=s.find("pie");

        int sub=0;
        while(pos!=string::npos)
        {
            sub++;
            pos=s.find("mapie", pos+1);
        }
        int result=0;
        while(pos1!=string::npos)
        {
            result++;
            pos1=s.find("map",pos1+1);
        }
        while(pos2!=string::npos)
        {
            result++;
            pos2=s.find("pie", pos2+1);
        }

        cout<<result-sub<<endl;
    }
    return 0;
}
