///////////////////////////////////////////////////////////////////
//
//  Function Name : ChkVowel
//  Description   : Accepts a string and checks whether it contains any vowel (a, e, i, o, u)
//  Input         : String (char *)
//  Output        : bool (true if vowel present, false otherwise)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

bool ChkVowel(char *Arr)
{   
    int iCnt=0;
    bool bFlag=false;

    if(Arr[0]==-1)
    {
        return -1;
    }
 
    for(iCnt=0;iCnt<=strlen(Arr);iCnt++)
    {
     if( Arr[iCnt] =='A' ||Arr[iCnt] =='E'||Arr[iCnt] =='I'||Arr[iCnt] =='O'||Arr[iCnt] =='U'||
        Arr[iCnt] =='a' ||Arr[iCnt] =='e'||Arr[iCnt] =='i'||Arr[iCnt] =='o'||Arr[iCnt] =='u')
     {
        break;
     }
    }
    
    if(iCnt<=strlen(Arr))
    {
        bFlag=true;
    }
    else
    {
        bFlag=false;
    }
    return bFlag;
}
 
int main()
{
    char Arr[20];
    bool iRet=0;
    int iLength=0;
    
    printf("Enter the String:");
    scanf("%[^\n]s",&Arr);

    iRet=ChkVowel(Arr);


    if(iRet==true)
    {
        printf("Enter String Contain Vowel");

    }

    else
    {
        printf("Enter String  does not Contain Vowel ");
    }


    return EXIT_SUCCESS;
}