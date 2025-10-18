
#include<stdio.h>
#include<string.h>
int main()
{
    char s[100];
    scanf("%s", &s);
    s[0]= toupper(s[0]);

    int i, len;
    len= strlen(s);
    for(i=1; i<len; i++)
    {
        if(s[i]<92)
        {
            s[i]=s[i]+32;
        }
    }

    printf("%s", s);
    return(0);
}
