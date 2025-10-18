#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        size_t pos1=s.find("FFT");
        size_t pos2=s.find("NTT");
        if(pos1!=string::npos ||pos2!=string::npos)
        {
            sort(s.rbegin(), s.rend());
        }
        cout<<s<<endl;
    }
    return 0;
}
