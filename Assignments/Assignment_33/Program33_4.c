///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Recursively prints N uppercase alphabets starting from 'A'
//  Input         : Integer (iNo), Integer (iStart), Character (cNo)
//  Output        : Pattern (A B C ...) printed on console
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

    
void Display( int iNo,int iStart,char cNo)
{  
    
     if(iStart<=iNo)
     {
        printf(" %c ",cNo);
        
        Display(iNo,iStart+1,cNo+1);
     }
}

int main()
{
    int iValue=0;
    

    printf("Enter the how many Alphabet to print:\n");
    scanf("%d",&iValue);
    Display(iValue,1,'A');

    return 0;
}