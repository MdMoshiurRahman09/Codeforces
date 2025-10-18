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
        string s;
        cin>>s;
        int positive=count(s.begin(), s.end(), '+');
        int negative=count(s.begin(), s.end(), '-');

        int ans=abs(positive-negative);

        cout<<ans<<endl;
    }
    return 0;
}
