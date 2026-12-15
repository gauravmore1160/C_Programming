///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints uppercase alphabets from A to E using a static character variable
//  Input         : None
//  Output        : Pattern (A B C D E) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
   static char iChar='A';

     if(iChar<='E')
     {
        printf(" %c ",iChar);
        iChar++;
        Display();
     }
}

int main()
{
    Display();

    return 0;
}