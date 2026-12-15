///////////////////////////////////////////////////////////////////
//
//  Function Name : Strlen
//  Description   : Recursively counts and returns the number of characters in a string
//  Input         : String (char *)
//  Output        : Integer (Length of string)
//  Author        : Gaurav More
//  Date          : 15/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>

int Strlen( char *str)
{   
    static int iCount=0;

     if(*str!='\0')
     {
        iCount++;
        str++;
        Strlen(str);
     }
     return iCount;
}

int main()
{
    int iRet=0;
    char arr[20];

    printf("Enter String:\n");
    scanf("%s",&arr);
    iRet=Strlen(arr);
    printf("Count of String letter are:%d\n",iRet);

    return 0;
}