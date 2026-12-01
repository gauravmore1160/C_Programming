///////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Accepts an integer array and a target integer and checks whether the target is present
//  Input         : Integer Array (int *), Integer (iLength), Integer (iFind)
//  Output        : bool (true if present, false otherwise)
//  Author        : Gaurav More
//  Date          : 01/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool Display(int *Arr,int iLength,int iFind)
{
    int iCnt=0,iCount=0;
    bool bFlag=false;

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iFind)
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
    int iSize=0,iCnt=0,iSearch=0;
    bool bRet=false;
    

    printf("Enter the Number of Elements you want:");
    scanf("%d",&iSize);

    Arr=(int *)malloc (iSize * sizeof(int));

    if(Arr==NULL)
    {
        printf("Memory was not Allocated");
        return -1;
    }

    printf("Enter the Number You Want to Search:\n");
    scanf("%d",&iSearch);

    printf("Enter all %d Elements:\n",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
         printf("Enter %d Element:",iCnt +1);
        scanf("%d",&Arr[iCnt]);
    }

    bRet=Display(Arr,iSize,iSearch);

    if(bRet==true)
    {
        printf("The Array contain the Element with value %d",iSearch);
    }
    else
    {
        printf("%d is Not present in the Array",iSearch);
    }

    
    free(Arr);

    return EXIT_SUCCESS;
}