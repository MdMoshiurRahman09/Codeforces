#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        map<char, int>host;
        for(int i=0 ; i<n; i++)
        {
            host[s[i]]++;
        }
        int carry=0;
        for( auto it: host)
        {
            if(it.second%2==1)
            {
                carry++;
            }
        }
        if(carry<=k+1)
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
