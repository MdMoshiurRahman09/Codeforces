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
        int one=0, zero=0;
        for(int i=0, num; i<n; i++)
        {
            cin>>num;
            if(num==-1)
            {
                one++;
            }
            if(num==0)
            {
                zero++;
            }
        }
        one=one%2;
        int ans=(one*2)+(zero*2);
        cout<<ans<<endl;
    }
    return 0;
}
