#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, a, b;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        int sum, rem, rem2;
        cin>>a>>b;
            if(a%b!=0)
            {

                rem=a/b;
                rem2=(rem+1)*b;
                sum=rem2-a;
            }
            else
            {
                sum=0;
            }
            cout<<sum<<endl;
    }

    return 0;
}
