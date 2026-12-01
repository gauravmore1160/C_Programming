///////////////////////////////////////////////////////////////////
//
//  Function Name : FirstOcc
//  Description   : Accepts an integer array and a target integer and returns the index of its first occurrence
//  Input         : Integer Array (int *), Integer (iLength), Integer (iFind)
//  Output        : Integer (Index of first occurrence, or iLength if not found)
//  Author        : Gaurav More
//  Date          : 01/12/2026
//
///////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int FirstOcc(int *Arr,int iLength,int iFind)
{
    int iCnt=0,iCount=0,iTemp=0;
    

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iFind)
        {
            break;        
        }   
    }
    return iCnt;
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

    iRet=FirstOcc(Arr,iSize,iSearch);
    
    printf("The First Index of Element %d in the Array is:%d\n",iSearch,iRet);

    free(Arr);

    return EXIT_SUCCESS;
}