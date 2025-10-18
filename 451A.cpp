#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin>>n>>m;
    int sum=0;
    while(n!=0 && m!=0)
    {
        sum++;
        n--;
        m--;
    }
    if(sum%2==0)
    {
        cout<<"Malvika"<<endl;
    }
    else
    {
        cout<<"Akshat"<<endl;
    }
    return 0;
}
