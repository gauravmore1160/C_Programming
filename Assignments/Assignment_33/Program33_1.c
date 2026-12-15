///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints N asterisks (*) on the console using a static counter
//  Input         : Integer (iNo)
//  Output        : Pattern (* * * ...) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display( int iNo)
{
    static int iStar=1;
    
     if(iStar<=iNo)
     {
        printf(" * ");
        iStar++;
        Display(iNo);
     }
}

int main()
{
    int iValue=0;

    printf("Enter the how many Star to print:\n");
    scanf("%d",&iValue);
    Display(iValue);

    return 0;
}