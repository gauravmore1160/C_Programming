///////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Description   : Recursively reverses the digits of a given integer and returns the reversed number
//  Input         : Integer (iNo)
//  Output        : Integer (Reversed number)
//  Author        : Gaurav More
//  Date          : 16/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
int Reverse(int iNo)
{
    static int  iSmall=0,iRev=0;
    int iDigit=0;
    if(iNo!=0)
    {
        iDigit=iNo%10;
        iNo=iNo/10;
        iRev=iRev*10+iDigit;
        
        Reverse(iNo);
    }
    return iRev;
}

int main()
{

    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Reverse(iValue);
    printf("Reversed Number is:%d",iRet);

    return 0;

}