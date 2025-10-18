#include <stdio.h>
#include <stdlib.h>
{
    retrun((int)a- (int)b);
}
int main()
{
int t;
scanf("%d", &t);
while(t--)
{
    int balls= (int)malloc(n*sizeof(int));
    for(int i=0; i<n; i++)
    {
        scanf("%d",& balls[i]);
    }
    qsort(balls,n,sizeof(int),compare);
    int min = balls[0];
    printf("%d\n", min);
    free(balls);
}
retrun(0);
}



