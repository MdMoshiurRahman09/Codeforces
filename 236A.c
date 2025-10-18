#include <stdio.h>
#include <string.h>

#define MAX_CHARS 256

int DC(char* str)
{
    int freq[MAX_CHARS] = {0};
    int count = 0;
    for (int i = 0; i < strlen(str); i++) {
        if (freq[str[i]] == 0) {
            count++;
            freq[str[i]] = 1;
        }
    }
    return count;
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    //printf("The number of distinct characters in the string is %d.\n", DC(str));
    if(DC(str)%2==0)
    {
        printf("Ignore Him");
    }
    else
    {
        printf("CHAT WITH HER");
    }
    return 0;
}
