#include<stdio.h>

void CountDigit(char str[])
{
    int iCount = 0;
    

    while(*str != '\0')
    {
        if((*str >= '0') && (*str <= '9'))
        {
            iCount++;
        }
    
        str++;
    }

    printf("Number of Digits : %d\n",iCount);
  
}
int main()
{
    char Arr[50] = {'\0'};
    
    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    CountDigit(Arr);

    return 0;
}