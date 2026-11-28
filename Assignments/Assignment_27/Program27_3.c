///////////////////////////////////////////////////////////////////
//
//  Function Name : ChkDiff
//  Description   : Accepts a string and returns the difference between frequency of lowercase and uppercase characters
//  Input         : String (char *)
//  Output        : Integer (Small letters count - Capital letters count, or -1 for invalid input)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int ChkDiff(char *Arr)
{   
    int iCnt=0;
    int iCountS=0;
    int iCountC=0;
    int iDef=0;

    if(Arr[0]==-1)
    {
        return -1;
    }
 
    for(iCnt=0;iCnt<=strlen(Arr);iCnt++)
    {
     if( Arr[iCnt] >='a' && Arr[iCnt] <='z')
     {
     iCountS++; 
     }
    }

    for(iCnt=0;iCnt<=strlen(Arr);iCnt++)
    {
     if( Arr[iCnt] >='A' && Arr[iCnt] <='Z')
     {
     iCountC++; 
     }
    }
    iDef=iCountS-iCountC;
    return iDef;
}
 
int main()
{
    char Arr[20];
    int iRet=0;
    int iLength=0;
    
    printf("Enter the String:");
    scanf("%[^\n]s",&Arr);

    iRet=ChkDiff(Arr);
    printf("Number of Diffrence between Small and Capital letters are:%d",iRet);

    return EXIT_SUCCESS;
}