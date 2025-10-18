#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false), cin.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int n, c;
        cin>>n>>c;
        vector<int> vec(n);
        for(int i=0; i<n; i++)
        {
            cin>>vec[i];
        }
        sort(vec.rbegin(), vec.rend());
        int saved=0;
        for(int val : vec)
        {
            if(val*(1LL<<saved)<=c)
            {
                saved++;
            }
        }
        cout<<n-saved<<endl;
    }
    return 0;
}
