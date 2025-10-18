#include<stdio.h>
int main()
{
    int array[]={9,6,3,8,5,2,7}, length,min, mid;
    length= sizeof(array)/sizeof(array[0]);
    mid=length/2;
    min=array[0];
    for(int i=0; i<length; i++)
    {
        if(array[i]<min)
        {
            min=array[i];
        }
    }
    printf("The minimum value from the array is: %d", min);
    printf("\nMiddle element of the array is %d", array[mid]);
    return(0);
}
