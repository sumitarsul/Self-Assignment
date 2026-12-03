/* 5.⁠ ⁠Write a program which accept total marks & obtained marks from user and calculate percentage.

Input : 1000  ,  745

Output: 74.5%

*/

#include<stdio.h>
#include<stdlib.h>

float CalPer(int iNo1,int iNo2)
{
    float Per = 0.0f;

    Per =(((float)iNo2/(float)iNo1)*100);

    return Per;
}

int main()
{
    int iValue1 = 0,iValue2 = 0;
    float fRet = 0.0f;

    printf("Enter the Total Marks : \n");
    scanf("%d",&iValue1);

    printf("Enter the Obatin Marks : \n");
    scanf("%d",&iValue2);

    fRet = CalPer(iValue1,iValue2);

    printf("Percentage : %f\n",fRet);

    return EXIT_SUCCESS;
}