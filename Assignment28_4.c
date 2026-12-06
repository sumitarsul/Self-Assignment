/* 4. Accept N numbers from user and return frequency of 11 form it.

Input: N : 6
Elements : 85 66 3 80 93 88
Output : 0

Elements : 85 11 3 15 11 111
Output : 11 is Absent

*/

#include<stdio.h>
#include<stdlib.h>


int DiffEvenOdd(int Arr[],int iNo)
{
    int iCnt = 0;
    int iCount = 0;
    
    for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        if(Arr[iCnt]  == 11)
        {
            iCount++;
        }   
    }
    return iCount;
}

int main()
{
    int iValue = 0,iSize = 0,iCnt = 0;
    int *p = NULL;
    int iRet = 0;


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
    printf("Frequncy of 11 is : %d\n",iRet);
      
    
    return EXIT_SUCCESS;
}
