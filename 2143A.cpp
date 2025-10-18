#include<bits/stdc++.h>
using namespace std;
int main()
{
    int mrm;
    cin>>mrm;
    while(mrm--)
    {
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0; i<n; i++)
        {
            cin>>v[i];
        }
        int l=0, r=n-1, ctn=0;
        for(int i=1; i<=n;i++)
        {
            if(v[l]==i)
            {
                l++;
                ctn++;
            }
            else if(v[r]==i)
            {
                r--;
                ctn++;
            }
            else
            {
                break;
            }
        }
        if(ctn==n)
        {
           cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }

    }
    return 0;
}
