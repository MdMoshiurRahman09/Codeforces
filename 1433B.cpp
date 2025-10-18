#include<bits/stdc++.h>
using namespace std;

//Need to debug. Have to check the last 1;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> vec;
        for(int i=0; i<n; i++)
        {
            int a;
            cin>>a;
            vec.push_back(a);
        }
        while(vec[0]==0)
        {
            vec.erase(vec.begin());
        }

        while(vec.back()==0)
        {
            vec.pop_back();
        }

        int ans= count(vec.begin(), vec.end(), 0);

        cout<<ans<<endl;

    }
    return 0;
}
