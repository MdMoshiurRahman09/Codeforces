#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int len=s.size(), sum=0;
    for(int i=1; i<len; i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            sum++;
        }
    }

    if(s[0]>='A'&& s[0]<='Z' && sum==len-1)
    {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
    }
    else if(sum==len-1)
    {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        s[0]=toupper(s[0]);
    }


    cout<<s<<endl;
    return 0;
}
