#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, s, ans=0;
    cin>>n;
    int count4=0, count3=0, count2=0, count1=0 ;
    while(n--)
    {

        cin>>s;
        if(s==4)
        {
            count4++;
        }
        if(s==3)
        {
            count3++;
        }
        if(s==2)
        {
            count2+=s;
        }
        if(s==1)
        {
            count1++;
        }
    }

    ans+=count4;
    ans+=count3;

    int rem=0;
    if(count1>count3)
    {
        rem=count1-count3;
        count2+=rem;
    }

    if(count2%4==0)
    {
        count2/=4;
    }
    else
    {
        count2=count2/4+1;
    }
    ans+=count2;

    cout<<ans<<endl;
    return 0;
}
