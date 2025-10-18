#include<stdio.h>
int main()
{
    int n, r;
    scanf("%d", &n);
    if( n>0 && n<=100 && n%2==0)
    {
        r=n/2;
        if(r%2==0)
        {
            printf("%d is an even number and %d is dividable into two equal even numbers and these are %d and %d", n, n, r, r);
        }
        else
        {
            printf("%d is an even number but %d is not dividable into two equal even numbers.", n, n);
        }
    }
    else if(n>100)
    {
        printf("%d is over the limit.", n);
    }
    else
    {
        printf("%d is an odd number.", n);
    }
    return (0);

}
