#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        if(n%2==0)
        {
            cout<<-1<<endl;
        }
        else
        {
            vector<int> vec;
            for(int i=1; i<=n; i+=2)
            {
                int x=i;
                vec.push_back(x);
            }
            for(int j=2; j<n; j+=2)
            {
                int y=j;
                vec.push_back(y);
            }

            for(auto val: vec)
            {
                cout<<val<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}
