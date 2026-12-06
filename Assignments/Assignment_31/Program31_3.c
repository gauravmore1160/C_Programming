///////////////////////////////////////////////////////////////////
//
//  Function Name : Diffrence
//  Description   : Accepts an integer array and returns the difference between the largest and smallest elements
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Maximum element - Minimum element)
//  Author        : Gaurav More
//  Date          : 07/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Diffrence(int *Arr,int iLength)
{
    int iCnt=0,iCount=0,iMin=0,iMax=0,iDef=0;
    
    iMin=Arr[0];
    iMax=Arr[0];
    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]<iMin)
        {
            iMin=Arr[iCnt];    
        }   
         if(Arr[iCnt]>iMax)
        {
            iMax=Arr[iCnt];      
        }   
    }
    iDef=iMax-iMin;
    return iDef;
}

int main()
{
    int *Arr=NULL;
    int iSize=0,iCnt=0,iValue=0,iRet=0;
    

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

    iRet=Diffrence(Arr,iSize);

   
        printf("The Diffrence between largest and smallest element is:%d",iRet);

    
    free(Arr);

    return EXIT_SUCCESS;
}