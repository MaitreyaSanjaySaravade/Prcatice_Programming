#include<stdio.h>

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter First number : \n");
    scanf("%d",&iValue1);

    printf("Enter second number : \n");
    scanf("%d",&iValue2);

    if((iValue1 % iValue2) == 0)
    {
        printf("it is completely divisible");
    }
    else
    {
        printf("It is not divisible");
    }

    return 0;
}