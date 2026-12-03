/*2. Write a program which accept one number from user and check whether that
number is greater than 100 or not.


Input : 101
Output : Greater

Input : 39
Output : Smaller
*/

#include<stdio.h>
#include<stdbool.h>

bool ChkGreater(int iNo)
{
    bool bFlag = false;

    if(iNo>100)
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
    int iValue = 0;
    bool bRet = false;

    printf("Please enter number\nc");
    scanf("%d", &iValue);

    bRet = ChkGreater(iValue); 
    if(bRet == true)
    {
    printf("Number is Greater\n");
    }
    else
    printf("Number is Smaller\n");

    return 0;
    }