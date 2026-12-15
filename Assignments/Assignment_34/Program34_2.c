
///////////////////////////////////////////////////////////////////
//
//  Function Name : Sum
//  Description   : Recursively calculates and returns the summation of digits of a given integer
//  Input         : Integer (iNo)
//  Output        : Integer (Summation of digits)
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>

int Sum( int iNo)
{   
    static int iDigit=0,iSum=0;

     if(iNo!=0)
     {
        iDigit=iNo%10;
        iNo=iNo/10;
        iSum=iDigit+iSum;
        Sum(iNo);
        
     }
     return iSum;
}

int main()
{
    int iValue=0,iRet=0;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);
    iRet=Sum(iValue);
    printf("the summation of digits is:%d\n",iRet);

    return 0;
}