///////////////////////////////////////////////////////////////////
//
//  Function Name : ChkCapital
//  Description   : Accepts a string and returns the count of uppercase characters in it
//  Input         : String (char *)
//  Output        : Integer (Count of capital letters or -1 for invalid input)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int ChkCapital(char *Arr)
{   
    int iCnt=0;
    int iCount=0;

    if(Arr[0]==-1)
    {
        return -1;
    }
 
    for(iCnt=0;iCnt<=strlen(Arr);iCnt++)
    {
     if( Arr[iCnt] >='A' && Arr[iCnt] <='Z')
     {
     iCount++; 
     }
    }
    return iCount;
}
 
int main()
{
    char Arr[20];
    int iRet=0;
    int iLength=0;
    
    printf("Enter the String:");
    scanf("%[^\n]s",&Arr);

    iRet=ChkCapital(Arr);
    printf("Number of Capital Letters are:%d",iRet);

    return EXIT_SUCCESS;
}