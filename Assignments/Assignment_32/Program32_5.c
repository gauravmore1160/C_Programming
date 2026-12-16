///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints lowercase alphabets from a to e using a static character variable
//  Input         : None
//  Output        : Pattern (a b c d e) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
   static char iChar='a';

     if(iChar<='e')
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