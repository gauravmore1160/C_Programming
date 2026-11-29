///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Accepts an integer array and checks whether the number 11 is present in it
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : bool (true if 11 is present, false otherwise)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Display(int *Arr,int iLength)
{
    int iCnt=0,iCount=0;
    bool bFlag=false;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            bFlag=true;
            break;
        }   
    }
    return bFlag;
}

int main()
{
    int *Arr=NULL;
    int iSize=0,iCnt=0;
    bool bRet=false;
    

    printf("Enter the Number of Elements you want:");
    scanf("%d",&iSize);

    Arr=(int *)malloc (iSize * sizeof(int));

    if(Arr==NULL)
    {
        printf("Memory was not Allocated");
        return -1;
    }

    printf("Enter all %d Elements:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
         printf("Enter %d Element:",iCnt +1);
        scanf("%d",&Arr[iCnt]);
    }

    bRet=Display(Arr,iSize);
    if(bRet==true)
    {
        printf("The array contain and Element with value 11");
    }
    else
    {
        printf("11 is Not present in the Array");
    }

    free(Arr);

    return EXIT_SUCCESS;
}