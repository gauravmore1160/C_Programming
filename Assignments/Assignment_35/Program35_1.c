///////////////////////////////////////////////////////////////////
//
//  Function Name : WhiteSpace
//  Description   : Recursively counts and returns the number of white spaces in a given string
//  Input         : String (char *)
//  Output        : Integer (Count of white spaces)
//  Author        : Gaurav More
//  Date          : 16/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
int WhiteSpace(char *str)
{
    static int  iSpacecount=0;
    if(*str!='\0')
    {
       if(*str==' ')
       {
          iSpacecount++;
       }
       str++;
       WhiteSpace(str);
    }
    return iSpacecount;
}

int main()
{

    int iRet=0;
    char arr[20]={'\0'};

    printf("Enter the String:");
    scanf("%[^'\n']s",arr);

    iRet=WhiteSpace(arr);
    printf("White Spaces are:%d",iRet);

    return 0;

}