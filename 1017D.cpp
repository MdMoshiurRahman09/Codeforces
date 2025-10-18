#include<bits/stdc++.h>
using namespace std;

vector<pair<char, int>> getSequence(const string& s)
{
    vector<pair<char, int>> block;

    if(s.empty())
    {
        return block;
    }

    char current_char=s[0];
    int current_length=1;

    for(int i=1; i<s.size(); i++)
    {
        if(s[i]==current_char)
        {
            current_length++;
        }
        else
        {
            block.push_back({current_char, current_length});
            current_char=s[i];
            current_length=1;
        }
    }
    block.push_back({current_char, current_length});

    return block;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string p, s;
        cin>>p>>s;

        vector<pair<char, int>> p_seq=getSequence(p);
        vector<pair<char, int>> s_seq=getSequence(s);

        if(p_seq.size()!=s_seq.size())
        {
            cout<<"NO"<<endl;
            continue;
        }

        bool possible=true;

        for(size_t i=0; i<p_seq.size(); i++)
        {
            if(p_seq[i].first!=s_seq[i].first)
            {
                possible=false;
                break;
            }

            int p_length=p_seq[i].second;
            int s_length=s_seq[i].second;

            if(s_length<p_length || s_length>2*p_length)
            {
                possible=false;
                break;
            }
        }

        if(possible)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }

    }

    return 0;
}
