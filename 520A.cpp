
#include<bits/stdc++.h>

using namespace std;
int main()
{
    int n,length;
    string str, low;
    cin>>n;
    cin>>str;
    length= str.length();
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    set<char>st;
    for(int i=0; i<length; i++)
    {
        st.insert(str[i]);
    }
    if(st.size()==26)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return(0);
}
