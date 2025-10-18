#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n, k;
        cin>>n>>k;
        long long int k_th_number= k+((k-1)/(n-1));
        cout<<k_th_number<<endl;
    }
    return 0;
}
