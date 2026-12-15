///////////////////////////////////////////////////////////////////
//
//  Function Name : Factorial
//  Description   : Recursively calculates and returns the factorial of a given integer
//  Input         : Integer (iNo)
//  Output        : Integer (Factorial of iNo)
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

int Factorial( int iNo)
{   
    static int iFact=1,iCnt=1;

     if(iCnt<=iNo)
     {
       iFact=iFact*iCnt;
       iCnt++;
        Factorial(iNo);  
     }
     return iFact;
}

int main()
{
    int iValue=0,iRet=0;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);
    iRet=Factorial(iValue);
    printf("the factorial of digit is:%d\n",iRet);

    return 0;
}