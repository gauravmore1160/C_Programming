///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints numbers from 1 to 5 on the console using a static counter
//  Input         : None
//  Output        : Pattern (1 2 3 4 5) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
   static int iNum=1;
     if(iNum<=5)
     {
        printf(" %d ",iNum);
        iNum++;
        Display();
     }
}

int main()
{
    Display();

    return 0;
}