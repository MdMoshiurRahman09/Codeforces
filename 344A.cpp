#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t, sum=0, temp=0;;
    cin>>t;
    int arr[t];
    while(t--)
    {
        int n;
        cin>>n;

        if(n!=temp)
        {
            sum++;
            temp=n;

        }
    }

    cout<<sum<<endl;
    return 0;
}

