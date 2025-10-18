#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int num;
    map<int, int> box;
    int ans=0;
    for(int i=0; i<n; i++)
    {
        cin>>num;
        box[num]++;
        ans=max(ans,box[num]);
    }
    cout<<ans<<endl;

    return 0;
}
