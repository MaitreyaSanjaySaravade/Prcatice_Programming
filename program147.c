#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int * IPTR;

int Minimum(int Arr[], int iSize)
{
    int iCnt = 0, iMix = 0;     
    
    for(iMix = Arr[iCnt], iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] < iMix)
        {
            iMix = Arr[iCnt];
        }
    }
    return iMix;
}

int main()
{
    int iLength = 0, iCnt = 0, iRet = 0;
    IPTR iPtr = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iLength);

    // Step 1 : Allocate the memory
    iPtr = (IPTR)malloc(iLength * sizeof(int));

    if(NULL == iPtr)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter the values : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d",&iPtr[iCnt]);
    }

    // Step 2 : use the memory
    iRet = Minimum(iPtr, iLength);

    printf("Maximum number is : %d\n",iRet);

    // Step 3 : free the memory
    free(iPtr);
    
    return 0;
}