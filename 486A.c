#include<stdio.h>
int main()
{
    long long int n, d;
    scanf("%lld", &n);
    if( n%2==0)
    {
        d=n/2;
    }
    if(n%2==1)
    {
        d= -(n+1)/2;

    }
    printf("%lld", d);
    return(0);
}
