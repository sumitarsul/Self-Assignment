/*3. Write a program which accept two numbers and check whether numbers are
equal or not.

Input : 10 10
Output : Equal

Input : 10 12
Output : Not Equal

Input : 10 -10
Output : Not Equal

*/

#include<stdio.h>
#include<stdbool.h>

bool ChkGreater(int iNo1,int iNo2)
{
    bool bFlag = false;

    if(iNo1 == iNo2)
    {
        bFlag = true;
    }
    else
    {
        bFlag = false;
    }

    return bFlag;

}

int main()
{
    int iValue1 = 0,iValue2 = 0;
    bool bRet = false;

    printf("Please enter number\n");
    scanf("%d %d",&iValue1,&iValue2);

    bRet = ChkGreater(iValue1,iValue2); 
    if(bRet == true)
    {
    printf("Number is Equal\n");
    }
    else
    printf("Number is Not Equal\n");

    return 0;
    }
