#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;

        if(n*n-1==k)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;

            for(int i=0; i<n; i++)
            {
                string s="";
                for(int j=0; j<n; j++)
                {
                    if(k>0)
                    {
                        s+='U';
                        k--;
                    }
                    else if(i==n-1 && j==n-1)
                    {
                        s+='L';
                    }
                    else if(i==n-1)
                    {
                        s+='R';
                    }
                    else
                    {
                        s+='D';
                    }
                }
                cout<<s<<endl;
            }
        }
    }

    return 0;
}
