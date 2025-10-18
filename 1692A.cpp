#include<iostream>
using namespace std;
int main()
{
    //not solve yet
    int n, a, b, c, d;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>a>>b>>c>>d;
        int sum=0;
        if(a>b)
        {
            sum++;
        }
        if(a>c)
        {
            sum++;
        }
        if(a>d)
        {
            sum++;
        }
        cout<<sum<<endl;
    }
    return(0);

}
