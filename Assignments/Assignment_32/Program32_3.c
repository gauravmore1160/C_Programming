///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints numbers in descending order from 5 to 1 using a static counter
//  Input         : None
//  Output        : Pattern (5 4 3 2 1) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
   static int iNum=5;

     if(iNum>=1)
     {
        printf(" %d ",iNum);
        iNum--;
        Display();
     }
}

int main()
{
    Display();

    return 0;
}