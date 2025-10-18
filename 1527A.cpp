#include<bits/stdc++.h>
using namespace std;
int main()
{
    //Time limit exceed
    int t;
    cin>>t;
    while(t--)
    {
        long long int n;
        cin>>n;
        int i=n-1;

        long long int sum= n&i;
        long long int ans;
        if(sum==0)
        {
           ans=i;
        }
        else
        {
            while(sum!=0)
            {
            sum&=i;
            i--;
            }

            ans=i+1;
        }


        cout<<ans<<endl;
    }
    return 0;
}
