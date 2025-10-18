#include<bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    getline(cin, st);

    set<char>distinctLetters;

    for(char c : st)
    {
        if(isalpha(c))
        {
            distinctLetters.insert(c);
        }
    }

    int ans=distinctLetters.size();

    cout<<ans<<endl;
    return 0;

}
