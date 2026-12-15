///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints 5 asterisks (*) on the console using a static counter
//  Input         : None
//  Output        : Pattern (* * * * *) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
   static int iStar=0;
     if(iStar<5)
     {
        printf(" * ");
        iStar++;
        Display();
     }
}

int main()
{
    Display();

    return 0;
}