#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int m=0; m<t; m++)
    {
        int n, ans;
        cin>>n;
        if(n%2==1)
        {
            ans=(n-1)/2;
        }
        else
        {
            ans=(n-2)/2;
        }
        cout<<ans<<endl;
    }


    return 0;

}
