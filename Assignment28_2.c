/*
2. Accept Nnumbers from user and return difference between frequency of
even number and dodd numbers.
Input : N: 7
Elements : 85 166 3 80 93 88 90
Output: 1 (4-3)

*/

#include<stdio.h>
#include<stdlib.h>

int DiffEvenOdd(int Arr[],int iNo)
{
    int iCnt = 0;
    int iEven = 0,iOdd = 0;
    
    for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEven++;
        } 
        else
        {
            iOdd++;
        }  
    }
    return iEven-iOdd;
}

int main()
{
    int iValue = 0,iSize = 0,iCnt = 0,iRet = 0;
    int *p = NULLc;


    printf("Enter the Number of Elements : \n");
    scanf("%d",&iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
    printf("Unable to allocate memory");
    return -1;
    }

    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt<iValue; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = DiffEvenOdd(p,iValue);
    printf("Difference Between Enen And Odd Number Are : %d\n",iRet);

    return EXIT_SUCCESS;
}
