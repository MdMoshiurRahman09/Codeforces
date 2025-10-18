#include<bits/stdc++.h>
using namespace std;
int main()
{
    //author: Md. Moshiur Rahman.
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n,k;
        cin>>n>>k;
        vector<int> vec;
        for(int i=n; i>0; i--)
        {
            vec.push_back(i);
        }

        int m=k+1;

        reverse(vec.begin()+(n-m), vec.end());

        for(auto val : vec)
        {
            cout<<val<<" ";
        }
        cout<<endl;


    }
    return 0;
}
