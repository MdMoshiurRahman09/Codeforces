#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n;
        cin>>n;
        vector<int>v, temp;
        for(int i=0,x; i<n; i++)
        {
            cin>>x;
            v.push_back(x);
            temp.push_back(x);
        }
        sort(temp.rbegin(), temp.rend());
        int mx=temp[0];
        int mx2=temp[1];

        for(int &it: v)
        {
            if(it==mx)
            {
                cout<<it-mx2<<" ";
            }
            else
            {
                cout<<it-mx<<" " ;
            }
        }
        cout<<endl;
    }
    return 0;
}
