///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints descending numbers followed by an asterisk (*) from N down to 1
//  Input         : Integer (iNo)
//  Output        : Pattern (N * ... 2 * 1 *) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display( int iNo)
{   
     if(iNo>0)
     {
        printf(" %d\t* ",iNo);
        iNo--;
        Display(iNo);
     }
}

int main()
{
    int iValue=0;

    printf("Enter the Number:\n");
    scanf("%d",&iValue);
    Display(iValue);

    return 0;
}