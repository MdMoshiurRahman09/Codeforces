#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,l;
    cin>>n>>l;
    vector<double>v(n);
    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }
    sort(v.begin(), v.end());
    double ans=max(v[0],(l-v[n-1]));

    for(int i=1; i<n; i++)
    {
        double x=(v[i]-v[i-1])/2;
        ans=max(ans, x);
    }

    cout<<fixed<<setprecision(10)<<ans<<endl;

    return 0;

}
