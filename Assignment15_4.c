/* 4. Write a program which accept three numbers and print its multiplication.

Input : 5 4 7
Output : 140


I n p u t : 5 0 7
Output : 35

Input : 5
Output : 5 0 0

Input : 0
Output : 0 0 0


*/

#include<stdio.h>
#include<stdlib.h>

int Multiyply(int iNo1,int iNo2,int iNo3)
{
    int iMulti = 1;

    if(iNo1 == 0 && iNo2 == 0 && iNo3 == 0)
    {
        return 0;
    }

    if(iNo1 != 0)
    {
        iMulti = iMulti * iNo1;
    }

    if(iNo2 != 0)
    {
        iMulti = iMulti * iNo2;
    }

    if(iNo3 != 0)
    {
        iMulti = iMulti * iNo3;
    }

    return iMulti;
}

int main()
{
    int iValue1 = 0,iValue2 = 0,iValue3 = 0;
    int fRet = 0;

    printf("Enter the Three Numbers : \n");
    scanf("%d %d %d",&iValue1,&iValue2,&iValue3);

   fRet = Multiyply(iValue1,iValue2,iValue3);

   printf("Multiplication is : %d\n",fRet);

    return EXIT_SUCCESS;
}

