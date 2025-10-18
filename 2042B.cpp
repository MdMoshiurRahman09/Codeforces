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
        map<int, int> host;
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;
            host[x]++;
        }
        int single=0, multi=0, result=0;
        for(auto &it : host)
        {
            if(it.second==1)
            {
                single++;
            }
            else
            {
                multi++;
            }
        }
        if(single%2==0)
        {
            result=2*(single/2)+multi;
        }
        else
        {
            result=2*((single+1)/2)+multi;
        }

        cout<<result<<endl;
    }
    return 0;
}
