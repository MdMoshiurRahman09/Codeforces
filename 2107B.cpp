#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    vector<long long int>vec(t);
    for(int i=0; i<t; i++)
    {
        cin>>vec[i];
    }

    long long int sum=accumulate(vec.begin(), vec.end(), 0ll);
    cout<<sum<<endl;

    return 0;
}
