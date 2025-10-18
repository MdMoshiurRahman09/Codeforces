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
        int sum1=0, sum2=0, rem, Count=0;
        while(n!=0)
        {
            Count++;
            if(Count<=3)
            {
               rem=n%10;
               sum1+=rem;
            }
            else
            {
                rem=n%10;
                sum2+=rem;
            }
            n/=10;
        }
        if(sum1==sum2)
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
