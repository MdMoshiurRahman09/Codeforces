#include<bits/stdc++.h>
using namespace std;

void solve()
{
    int n,k;
        cin>>n>>k;

        vector<long long > s(n);

        for(int i=n-k; i<n; i++)
        {
            cin>>s[i];
        }
         if(k==1)
        {
            cout<<"YES"<<endl;
            return ;
        }
        vector<long long> a(n);
        for(int i=n-k+1; i<n; i++)
        {
            a[i]=s[i]-s[i-1];
        }

        if(!std::is_sorted(a.begin()+n-k+1, a.end()))
        {
            cout<<"NO"<<endl;
            return;
        }

        if(s[n-k]>a[n-k+1]*(n-k+1))
        {
            cout<<"NO"<<endl;
            return ;
        }

        cout<<"YES"<<endl;

}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
