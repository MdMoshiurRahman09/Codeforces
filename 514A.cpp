#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    for(int i=0; i<s.size(); i++)
    {
       int digit=s[i]-48;
       int flip=9-digit;

       if(i==0 && digit==9)continue;

       if(flip<digit)
       {
           s[i]=flip+48;
       }
    }
    cout<<s<<endl;

    return 0;

}
