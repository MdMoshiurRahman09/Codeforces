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
        string st;
        cin>>st;
        int result=0,temp=0, sub=0;

        for(int i=0; i<n; i++)
        {
            if(st[i]=='.')
            {
                temp++;
                result++;

            }

            else
            {
                    temp=0;

            }

            if(temp>=3)
            {
                result=2;
                break;
            }


        }
        cout<<result<<endl;
    }
    return 0;
}
