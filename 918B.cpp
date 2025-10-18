#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;

    vector<pair<string, string>> s1(a),s2(b);
    for(int i=0; i<a; i++)
    {
        cin>>s1[i].first>>s1[i].second;
        s1[i].second+=';';
    }

    for(int i=0; i<b; i++)
    {
        cin>>s2[i].first>>s2[i].second;
    }

    for(int i=0; i<b; i++)
    {
        for(int j=0; j<a; j++)
        {
            if(s2[i].second==s1[j].second)
            {
                cout<<s2[i].first<<" "<<s2[i].second<<" #"<<s1[j].first<<endl;
                break;
            }
        }
    }
    return 0;
}
