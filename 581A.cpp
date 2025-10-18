
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int r,b;
    cin>>r>>b;
    int ans1=min(r,b);

    int ans2=(max(r,b)-ans1)/2;

    cout<<ans1<<" "<<ans2<<endl;

    return 0;
}
