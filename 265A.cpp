#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        string str;
        cin>>str;
        if(str.size()>=2)
        {
            str.erase(str.size()-2);
        }
        char ch='i';
        str+=ch;
        cout<<str<<endl;
    }

    return 0;

}
