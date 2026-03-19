// code to demostrate the need of itteration

#include<stdio.h>
int main()
{
    int iNo = 723614;
    int iDigit = 0;

    printf("_____________________________________________\n");

    printf("Oringinal value of iNo is : %d\n",iNo);

    printf("_____________________________________________\n");
    iDigit = iNo % 10;
    printf("iDigit is : %d\n",iDigit);
    iNo = iNo / 10;
    printf("iNo is %d\n",iNo);

    printf("_____________________________________________\n");
    iDigit = iNo % 10;
    printf("iDigit is : %d\n",iDigit);
    iNo = iNo / 10;
    printf("iNo is %d\n",iNo);

    printf("_____________________________________________\n");
    iDigit = iNo % 10;
    printf("iDigit is : %d\n",iDigit);
    iNo = iNo / 10;
    printf("iNo is %d\n",iNo);

    printf("_____________________________________________\n");
    iDigit = iNo % 10;
    printf("iDigit is : %d\n",iDigit);
    iNo = iNo / 10;
    printf("iNo is %d\n",iNo);

    printf("_____________________________________________\n");
    iDigit = iNo % 10;
    printf("iDigit is : %d\n",iDigit);
    iNo = iNo / 10;
    printf("iNo is %d\n",iNo);

    printf("_____________________________________________\n");
    iDigit = iNo % 10;
    printf("iDigit is : %d\n",iDigit);
    iNo = iNo / 10;
    printf("iNo is %d\n",iNo);

    printf("_____________________________________________\n");


    return 0;
}