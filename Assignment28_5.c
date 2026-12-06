/* 5. Accept N numbers from user and accept one another number as NO,
return frequency of NO form it.

Input: N : 6
NO: 66
Elements : 85 66 3 66 93 88
Output : 2

Elements : 85 11 3 15 11 111
NO: 12
Output : 11 is Absent

*/

#include<stdio.h>
#include<stdlib.h>


int DiffEvenOdd(int Arr[],int iNo,int iNo2)
{
    int iCnt = 0;
    int iCount = 0;
    
    for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        if(Arr[iCnt]  == iNo2)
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

    printf("Enter the Number : \n");
    scanf("%d",&iSize);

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


    iRet = DiffEvenOdd(p,iValue,iSize);
    printf("Frequncy of 11 is : %d\n",iRet);
      
    
    return EXIT_SUCCESS;
}
