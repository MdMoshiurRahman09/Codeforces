#include<bits/stdc++.h>
using namespace std;
int main()
{
    //Not solve yet

    int t;
    cin>>t;
    while(t--)
    {
        long long int n;
        cin>>n;
        long long int time;

        if(n<=6)
        {
            time=15;
        }
        else if(n>6 && n<=8)
        {
            time=20;
        }
        else if(n>8 && n<=10)
        {
            time=25;
        }

        else
        {   int rem;
            long long int ans;

            if(n%6==0)
            {
                ans=n/6;
                time=ans*15;
            }
            else if(n%8==0)
            {
                ans=n/8;
                time=ans*20;
            }

            else
            {
                ans=n/10;
                time=ans*25;
                rem=n%10;

                if(rem==1 || rem==2)
                {
                    time+=5;
                }
                else if(rem==3 || rem==4)
                {
                    time+=10;
                }
                else if(rem==5 || rem==6)
                {
                    time+=15;
                }
                else if(rem==7 || rem==8)
                {
                    time+=20;
                }
                else if(rem==9)
                {
                  time+=25;
                }
                else
                {
                    time+=0;
                }
            }
        }

        cout<<time<<endl;

    }
    return 0;
}
