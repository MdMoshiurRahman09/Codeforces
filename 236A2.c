#include<stdio.h>
#include<string.h>
#define MAX_CHARS 256
int DC(char*str)
{
    int arr[MAX_CHARS]={0};
    int count=0;
    for(int i=0; i<strlen(str); i++)
    {
        if(arr[str[i]]==0)
        {
            count++;
            arr[str[i]]=1;
        }
    }
    return count;

}
int main()
{
    char str[100];

    scanf("%s", &str);
    if(DC(str)%2==0)
    {
        printf("\nIGNORE HIM!");
    }
    else
    {
        printf("\nCHAT WITH HER!");
    }
    return(0);
}
