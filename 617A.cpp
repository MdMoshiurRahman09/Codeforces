#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n;
    cin>>n;
    double result = n/5;
    if(n%5==0)
    {
        cout<<result<<endl;
    }
    else
    {
        cout<<result+1<<endl;
    }
    return(0);
}
