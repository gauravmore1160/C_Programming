///////////////////////////////////////////////////////////////////
//
//  Function Name : SmallChar
//  Description   : Recursively counts and returns the number of lowercase characters (a-z) in a given string
//  Input         : String (char *)
//  Output        : Integer (Count of lowercase letters)
//  Author        : Gaurav More
//  Date          : 16/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
int SmallChar(char *str)
{
    static int  icount=0;
    if(*str!='\0')
    {
       if(*str>='a'&&*str<='z')
       {
          icount++;
       }
       str++;
       SmallChar(str);
    }
    return icount;
}

int main()
{

    int iRet=0;
    char arr[20]={'\0'};

    printf("Enter the String:");
    scanf("%[^'\n']s",arr);

    iRet=SmallChar(arr);
    printf("Small Character are:%d",iRet);

    return 0;

}