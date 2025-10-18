#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    vector<pair<string, string>>v(m);
    vector<string>s(n);

    for(int i=0; i<m; i++)
    {
        cin>>v[i].first>>v[i].second;
    }
    for(int i=0; i<n; i++)
    {
        cin>>s[i];
    }
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++ )
        {
            if(s[i]==v[j].first)
            {
                string a=v[j].first, b=v[j].second;

                if(a.size()<=b.size())
                {
                    s[i]=a;
                }
                else
                {
                    s[i]=b;
                }
            }
        }
    }
    for(int i=0; i<n; i++)
    {
        cout<<s[i]<<" ";
    }
    return 0;
}
