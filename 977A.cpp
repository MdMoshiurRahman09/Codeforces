#include<iostream>
using namespace std;
int main()
{
    int n, k, rem;
    cin>>n>>k;
    for(int i=0; i<k; i++)
    {
        rem=n%10;
        if(rem!=0)
        {
         n=n-1;
        }
        if(rem==0)
        {
            n/=10;
        }
    }
    cout<<n<<endl;
    return(0);
}
