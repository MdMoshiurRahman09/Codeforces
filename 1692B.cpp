#include<bits/stdc++.h>
using namespace std;
//Not complete yet.
int distinctCount(int n)
{
    int m, arr[m];
    for(int i=0; i<m; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<m; i++)
    {
        int sum=1;
        if(arr[i]!=arr[i+1])
        {
            sum++;
        }
        cout<<sum<<endl;
    }

}

int main()
{
    int t;
    cin>>t;

    for(int i=0; i<t; i++)
    {
        int n;
        cin>>n;

        distinctCount(n);

    }
    return 0;
}
