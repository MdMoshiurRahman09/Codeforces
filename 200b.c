#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    double sum=0.0;

    for(int i=0; i<n; i++)
    {

        scanf("%d", &arr[i]);
        sum+=arr[i];
    }
    double avg= sum/n;

    printf("%.12lf\n", avg);
    return(0);
}
