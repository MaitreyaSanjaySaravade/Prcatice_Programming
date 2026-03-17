/*
    Algorithm

    START
        Accept first number as no1
        Accept second number as no2
        if the input is negative then convert it into positive
        perform Addition of no1 and no2
        Display the addition on screen
    STOP
*/

////////////////////////////////////////////////////////////////////////////
//
//  Required Header file
//
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

////////////////////////////////////////////////////////////////////////////
//
//  Function name : AdditionTowNumbers
//  Discription :   It is use to perform addition
//  Input   :       Float,Float
//  Output  :       Float
//  Auther  :       Maitreya Sanjay Saravade
//  Date    :       09/10/2025
//
////////////////////////////////////////////////////////////////////////////

float AdditionTowNumbers(
                            float fNo1,         // First input
                            float fNo2          // Second input
                        )
{
    float fSum = 0;                             // To store the result

    if(fNo1 < 0.0f)                             // Updator
    {
        fNo1 = -fNo1;
    }

    if(fNo2 < 0.0f)                             // Updator                         
    {
        fNo2 = -fNo2;
    }
    
    fSum = fNo1 + fNo2; 
                            //Business logic
    return fSum;
}   // End of AdditionTowNumbers

////////////////////////////////////////////////////////////////////////////
//
//  Entry point function for the application
//
////////////////////////////////////////////////////////////////////////////

int main()
{
    float fValue1 = 0.0f, fValue2 = 0.0f;       // To accept user input       
    float fRet = 0.0f;                          // To store the result

    printf("Enter first number : \n");
    scanf("%f",&fValue1);

    printf("Enter second number : \n");
    scanf("%f",&fValue2);

    fRet = AdditionTowNumbers(fValue1,fValue2); // Method call

    printf("Addition is : %f\n",fRet);

    return 0;
}   // End of main

////////////////////////////////////////////////////////////////////////////
//
//  Tastecase successfully handaled by the application
//
//  Input1  : 10.5          Input2  : 3.2       Output  : 13.7
//  Input1  : -10.5         Input2  : 3.2       Output  : 13.7
//  Input1  : 10.5          Input2  : -3.2      Output  : 13.7
//  Input1  : -10.5         Input2  : -3.2      Output  : 13.7
//  Input1  : 10.5          Input2  : 0.0       Output  : 10.5
//
////////////////////////////////////////////////////////////////////////////
