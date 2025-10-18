#include<iostream>
using namespace std;
int main()
{
    int k, n, w, sum=0, unitRate, borrow;
    cin>>k>>n>>w;
    for(int i=1; i<=w; i++)
    {
        unitRate=k*i;
        sum+=unitRate;
    }
    if(sum>n)
    {
        borrow=sum-n;
    }
    else if(sum==n)
    {
        borrow=0;
    }
    cout<<borrow<<endl;
    return(0);
}

