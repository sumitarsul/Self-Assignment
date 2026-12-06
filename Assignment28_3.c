/*
3. Accept N numbers from user check whether that numbers contains 11 in
it or not.
Input: N : 6
Elements : 85 66 11 80 93 88
Output : 11 is present

Elements : 85 66 3 80 93 88
Output : 11 is Absent

*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool DiffEvenOdd(int Arr[],int iNo)
{
    int iCnt = 0;
    bool bFlag = false;
    
    for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        if(Arr[iCnt]  == 11)
        {
            bFlag = true;
            break;
        }   
    }
    return bFlag;
}

int main()
{
    int iValue = 0,iSize = 0,iCnt = 0;
    int *p = NULL;
    bool bRet = false;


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

    bRet = DiffEvenOdd(p,iValue);
    if(bRet == true)
    {
        printf("11 is Present \n");
    }
    else
    {
        printf("11 is absent \n");
    }
    

    return EXIT_SUCCESS;
}
