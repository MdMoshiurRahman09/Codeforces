#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        int w, h;
        cin>>w>>h;
        cin>>n;
        long long sum;
        if(w%2==1 && h%2==1)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            if(w%2==0)
            {
                sum=(w/2)*h;
            }
            else
            {
                sum=w*(h/2);
            }

            if(sum>=n)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }

    }
    return 0;
}
