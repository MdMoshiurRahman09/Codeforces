#include<stdio.h>
int main()
{
    int array[]={9,6,3,8,5,2,7,4,1}, length;
    length = sizeof(array)/sizeof(array[0]);

    //bubble sort
    for(int i=0; i<length-1; i++)
    {
        for(int j=0; j<length-i-1; j++)
        {
            if(array[j]<array[j+1])
            {
                //Elements swaping
                int temp= array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
    //print sorted array
    printf("Sorted array in descending order:");
    for(int i=0; i<length; i++){
        printf("%d", array[i]);
    }
    return(0);
}
