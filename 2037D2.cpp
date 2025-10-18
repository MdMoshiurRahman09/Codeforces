#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n,m,l;
        cin>>n>>m>>l;

        vector<pair<pair<int, int>, int>> v;
        for(int i=0; i<n; i++)
        {
            int x,y;
            cin>>x,y;
            v.push_back({{x,y}, 1});
        }
        for(int i=0; i<m; i++)
        {
            int x,y;
            cin>>x>>y;
            v.push_back({{x,y},0});
        }

        sort(v.begin(), v.end());

        int ans=0, k=1;

        multiset<int, greater<int>>st;

       for (auto[p, c]: v)
        {
            if(c==0)
            {
                st.insert(p.second);
            }

            else
            {
                int j=p.second-p.first+2;

                while(k<j)
                {
                    if(st.empty())
                    {
                        ans=-1;
                        break;
                    }

                    k+= *st.begin();
                    st.erase(st.begin());
                    ans++;
                }
            }
            if(ans==-1)
            {
                break;
            }
        }

        cout<<ans<<endl;
    }
    return 0;
}

