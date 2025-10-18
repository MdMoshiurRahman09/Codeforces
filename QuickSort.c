#include<stdio.h>
int main()
{
    int length, array[]={9,6,3,8,5,2,7,4,1};
    length=sizeof(array)/sizeof(array[0]);
    printf("Length of array is %d", length);
    printf("\nMemory address of array is : %p", &array);
    return(0);
}
