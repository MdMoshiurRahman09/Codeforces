#include<bits/stdc++.h>
using namespace std;
int main()
{
    //Need to think simple way.
    //Not solve yet.
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        vector<int>vec;
        while(n--)
        {
            int x;
            cin>>x;
            vec.push_back(x);
        }
        int ans=0;
        int Count=0;
        while(Count!=vec.size()/2)
        {
            Count++;
            for(int i=0; i<vec.size(); i++)
            {
                int rem=k-vec[i];
            //cout<<"Rem is :"<<rem<<endl;
                 for(int j=i+1; j<vec.size(); j++)
                {
                    if(vec[j]==rem)
                    {
                        ans++;
                        vec.erase(vec.begin()+j);
                        vec.erase(vec.begin()+i);

                    }
                }
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}
