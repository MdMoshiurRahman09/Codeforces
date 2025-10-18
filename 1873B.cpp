#include<bits/stdc++.h>
using namespace std;
int main()
{
    /*Needs to modify this code.
    at first have to find the minimum number then increase that by 1;
    after that multiply every integer with each other.
    then the maximum product will come.
    */
    int t;
    cin>>t;

    for(int i=0; i<t; i++)
    {
        int n;
        cin>>n;
        int arr[n];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }
        //Needs to create sort function for array sorting.
        //sort(arr, n);
        int ans=arr[0]+1;
        for(int i=1; i<n; i++)
        {
            ans*=arr[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
