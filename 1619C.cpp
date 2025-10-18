#include<bits/stdc++.h>
using namespace std;
int main()

//have to clear corner case
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int a, s;
        cin>>a>>s;
        int rem1, rem2, rem;
        long long int num=0;
        bool valid=true;

        while(a!=0 && s!=0)
        {
            rem1=a%10;
            a/=10;
            rem2=s%10;
            if(rem1>rem2)
            {
                rem2=s%100;
                s/=100;
            }
            else
            {
                rem2=s%10;
                s/=10;
            }

            rem=rem2-rem1;

            if(rem<0 ||rem>9)
            {
                valid=false;
                break;
            }

            num=num*10+rem;
        }

        if(!valid)
        {
            cout<<-1<<endl;
        }
        else
        {
        long long int ans=0;
        while(num!=0)
        {
            int rm=num%10;
            ans=ans*10+rm;
            num/=10;
        }

        cout<<ans<<endl;
        }
    }

    return 0;
}
