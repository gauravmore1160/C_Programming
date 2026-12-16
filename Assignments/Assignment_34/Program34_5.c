///////////////////////////////////////////////////////////////////
//
//  Function Name : Product
//  Description   : Recursively calculates and returns the product of digits of a given integer
//  Input         : Integer (iNo)
//  Output        : Integer (Product of digits)
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

int Product( int iNo)
{   
    static int iDigit=0,iMul=1;

     if(iNo!=0)
     {
        iDigit=iNo%10;
        iNo=iNo/10;
        iMul=iDigit*iMul;
        Product(iNo);
        
     }
     return iMul;
}

int main()
{
    int iValue=0,iRet=0;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);
    iRet=Product(iValue);
    printf("the product of digits is:%d\n",iRet);

    return 0;
}