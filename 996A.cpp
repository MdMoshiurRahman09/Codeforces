#include<iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;

    int sum=n/100;
    int rem=n%100;

    sum+=rem/20;
    rem=rem%20;

    sum+=rem/10;
    rem=rem%10;

    sum+=rem/5;
    rem=rem%5;

    sum+=rem/1;

    cout<<sum<<endl;

    return(0);
}
