#include<stdio.h>
int main()
{
    int n, a=0, b=1, temp;
    printf("Fibonacci Number of Terms:");
    scanf("%d", &n);
   // a=0;
   // b=1;

    for(int i=0; i<=n; i++)
    {
       printf("%d\n", a);
       temp=a+b;
       a=b;
       b=temp;

    }

}
