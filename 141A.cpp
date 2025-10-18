#include<bits/stdc++.h>
#include<string>
using namespace std;
int main()
{
    string str, str1, str2, str3;
    cin>>str1>>str2>>str3;

    str = str1+str2;
    sort(str.begin(), str.end());
    sort(str3.begin(), str3.end());

    if(str==str3)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return(0);
}
