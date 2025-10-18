#include<stdio.h>
int main()
{
    long long int n,m,a, length, width, aNeed;
    scanf("%lld %lld %lld", &n, &m, &a);
    if(n%a==0)
    {
        length=n/a;
    }
    else
    {
        length= n/a + 1;
    }
    if(m%a==0)
    {
        width=m/a;
    }
    else
    {
        width= m/a +1;
    }

    aNeed= length*width;

    printf("%lld", aNeed);
    return(0);

}
