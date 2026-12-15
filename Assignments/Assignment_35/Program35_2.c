///////////////////////////////////////////////////////////////////
//
//  Function Name : Max
//  Description   : Recursively finds and returns the largest digit in a given integer
//  Input         : Integer (iNo)
//  Output        : Integer (Largest digit)
//  Author        : Gaurav More
//  Date          : 16/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
int Max(int iNo)
{
    static int  iLarge=0;
    int iDigit=0;
    if(iNo!=0)
    {
        iDigit=iNo%10;
        iNo=iNo/10;
        if(iDigit>iLarge)
        {
            iLarge=iDigit;
        }
        Max(iNo);
    }
    return iLarge;
}

int main()
{

    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Max(iValue);
    printf("Largest Number is:%d",iRet);

    return 0;

}