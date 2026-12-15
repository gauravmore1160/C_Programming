///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints numbers from 1 to N on the console using a static counter
//  Input         : Integer (iNo)
//  Output        : Pattern (1 2 3 ... N) printed on console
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
        printf(" %d ",iStar);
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