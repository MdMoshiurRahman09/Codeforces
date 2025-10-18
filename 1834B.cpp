#include<bits/stdc++.h>
using namespace std;
int main()
{
    //NOT solved.
    int t;
    cin>>t;
    while(t--)
    {
        string l,r;
        cin>>l>>r;

        int sum=0, n1=0, n2=0;
        int size1=l.size();
        int size2=r.size();
        int len=min(size1, size2);
        for(int i=0;i<len; i++)
        {
            n1=l[i]-48;
            n2=r[i]-48;
            sum+=abs(n1-n2);
        }
        if(len==size1)
        {
            for(int i=len; i<size2; i++)
            {
                n2=r[i]-48;
                sum+=n2;
            }
        }
        else
        {
            for(int i=len; i<size1; i++)
            {
                n1=l[i]-48;
                sum+=n1;
            }
        }

        cout<<sum<<endl;
    }
    return 0;
}
