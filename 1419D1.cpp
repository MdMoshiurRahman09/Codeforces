#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int> vec;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        vec.push_back(x);
    }
    sort(vec.begin(), vec.end());
    int ans=(n-1)/2;

    int mid=(n-1)/2;
    vector<int>vec2;
    while(mid>=1)
    {
            vec2.push_back(vec[mid]);
            vec.erase(vec.begin()+ mid);
            vec2.push_back(vec[0]);
            vec.erase(vec.begin()+0);
            mid--;
    }
    if(n%2==0)
    {
        vec2.push_back(vec[0]);
        vec2.push_back(vec[1]);
    }
    else
    {
        vec2.push_back(vec[0]);
    }

    cout<<ans<<endl;
    for(int val: vec2)
    {
        cout<<val<<" ";
    }
    return 0;
}
