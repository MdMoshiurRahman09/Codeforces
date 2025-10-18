#include<stdio.h>
int main()
{
    int array[]={9,6,3,8,5,2,7}, length, max, mid;
    length= sizeof(array)/sizeof(array[0]);
    mid=length/2;
    max=array[0];
    for(int i=0; i<length; i++)
    {
        if(array[i]>max)
        {
            max=array[i];
        }
    }
    printf("The maximum value from the array is: %d", max);
    printf("\nMiddle element of the array is %d", array[mid]);
    return(0);
}
