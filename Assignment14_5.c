/*5. Write a program which accept number from user and return difference between
summation of all its factors and non factors.

Input : 12
Output : -34 (16 - 50)


Input : 13
Output : -1

Input : 10
Output : -29 (8 - 37)
*/


#include<stdio.h>
#include<stdlib.h>

int DiffFact(int iNo)
{
    int iCnt = 0;
    int iFac = 0,iNon = 0;

    for(iCnt=1;iCnt<=iNo/2;iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iFac = iFac+iCnt;
        }
    }
    for(iCnt = 1; iCnt<=iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
        {
            iNon = iNon+iCnt;
        }   
    }
    return (iFac-iNon)1;
}

int main()
{
    int iValue = 0,iRet = 0;

    printf("Enter The Number : \n");
    scanf("%d",&iValue);

    iRet = DiffFact(iValue);
    printf("Differnce Between Even And Odd Summation Are  : %d\n",iRet);

    return  EXIT_SUCCESS;
}