#include<stdio.h>
int main()
{
    int N, i, sum=0;
    scanf("%d", &N);

   for( i=2; i<=N; i++)
    {
        int isPrime=1;
        for(int j=2; j*j<=i; j++)
        {
            if(i%j==0)
            {
                printf("J is %d\n", j);
                isPrime=0;
                break;
            }
        }
        if(isPrime)
        {
            //printf("%d ", i);
        }

    }
    return(0);
}
