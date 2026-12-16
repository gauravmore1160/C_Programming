///////////////////////////////////////////////////////////////////
//
//  Function Name : Min
//  Description   : Recursively finds and returns the smallest digit in a given integer
//  Input         : Integer (iNo)
//  Output        : Integer (Smallest digit)
//  Author        : Gaurav More
//  Date          : 16/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
int Min(int iNo)
{
    static int  iSmall=0;
    int iDigit=0;
    if(iNo!=0)
    {
        iDigit=iNo%10;
        iNo=iNo/10;
        if(iSmall==0)
        {
            iSmall=iDigit;
        }
        else if(iDigit<iSmall)
        {
            iSmall=iDigit;
        }
        Min(iNo);
    }
    return iSmall;
}

int main()
{

    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Min(iValue);
    printf("Smallest Number is:%d",iRet);

    return 0;

}