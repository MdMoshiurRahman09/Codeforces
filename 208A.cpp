#include<bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    getline(cin, st);

    size_t pos=st.find("WUB");
    int prev=pos;
    for(pos; pos!=string::npos; pos=st.find("WUB", pos))
    {
        if(pos==0)
        {
            st.erase(pos, 3);
        }
        else
        {
          st.replace(pos, 3, " ");
        }
        prev=pos;

    }

    stringstream ss(st);
    string word, result;
    while(ss>>word)
    {
        if(!result.empty())
        {
            result+=" ";
        }
        result+=word;
    }

    cout<<result<<endl;

    return 0;
}
