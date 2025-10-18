#include<stdio.h>
int main()
{
    long long int N;
    int  sum=0, rem, temp, broke=0;
    scanf("%lld", &N);

    temp=N;
    while(N>0)
    {
        N/=10;
        broke++;
    }
    N=temp;
    temp=N;
    while(N>0)
    {
        rem=N%10;
        if(rem==4||rem==7)
        {
            sum++;
        }
        N/=10;
    }
    if(sum==broke && (sum==4||sum==7))
    {
        printf("YES");
    }
    else{
        printf("NO");
    }
    return(0);
}
