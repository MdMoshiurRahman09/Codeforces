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
        vector<int> arr;
        for(int i=0; i<n; i++)
        {
            string s;
            cin>>s;
            for(int i=0; i<4; i++)
            {
                if(s[i]=='#')
                {
                int value=i+1;
                arr.push_back(value);
                break;
                }
            }
        }
        reverse(arr.begin(), arr.end());
        for(int val: arr)
        {
            cout<<val<<" ";
        }
        cout<<endl;

    }
    return 0;
}
