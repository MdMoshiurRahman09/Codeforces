#include<stdio.h>
int main()
{
    double first, second, temp;
    printf("Enter the first number:");
    scanf("%lf", &first);
    printf("Enter the second number:");
    scanf("%lf ",&second);

    temp = first;//Intial first value is assigned to temp.
    first = second; //Intial second value is assigned to first.
    second = temp; // temp(initial first) value is assign to second.

    printf("\nAfter swapping,  fist number is= %.2lf\n", first);
    printf("After swapping , second number is= %.2lf", second);

    return 0;

}
