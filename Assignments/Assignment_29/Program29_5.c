///////////////////////////////////////////////////////////////////
//
//  Function Name : CountFreq
//  Description   : Accepts an integer array and a target integer and returns the frequency of that number
//  Input         : Integer Array (int *), Integer (iLength), Integer (iValue)
//  Output        : Integer (Frequency of iValue)
//  Author        : Gaurav More
//  Date          : 29/11/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int CountFreq(int *Arr,int iLength,int iValue)
{
    int iCnt=0,iCount=0;
    

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iValue)
        {
            iCount++;         
        }   
    }
    return iCount;
}

int main()
{
    int *Arr=NULL;
    int iSize=0,iCnt=0,iSearch=0;
    int iRet=0;
    

    printf("Enter the Number of Elements you want:");
    scanf("%d",&iSize);

    printf("Enter the Number You Want to Search:\n");
    scanf("%d",&iSearch);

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

    iRet=CountFreq(Arr,iSize,iSearch);
    
    printf("The Frequency of %d in the Array is:%d\n",iSearch,iRet);

    free(Arr);

    return EXIT_SUCCESS;
}