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
        int r=(n%10)-1;
        int preAns=10*r;
        int Ans;
        if(n>=1 && n<10)
        {
          Ans=preAns+1;
        }
        else if(n>=11 && n<100)
        {
            Ans=preAns+3;
        }
        else if(n>=111 && n<1000)
        {
            Ans=preAns+6;
        }
        else
        {
            Ans=preAns+10;
        }

        cout<<Ans<<endl;

    }
    return 0;
}
