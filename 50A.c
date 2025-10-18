#include<stdio.h>
int main()
{
    long long int M, N;
    int area, sum,tile=2;
    scanf("%lld %lld", &M, &N);

    area=M*N;
    sum=area/tile;

    printf("%d", sum);

    return(0);

}
