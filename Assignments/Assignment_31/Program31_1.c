///////////////////////////////////////////////////////////////////
//
//  Function Name : Maximum
//  Description   : Accepts an integer array and returns the largest element
//  Input         : Integer Array (int *), Integer (iLength)
//  Output        : Integer (Maximum element in the array)
//  Author        : Gaurav More
//  Date          : 07/12/2026
//
///////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>



int Maximum(int *Arr,int iLength)
{
    int iCnt=0,iCount=0,iMax=0;
    

    for(iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax=Arr[iCnt];
            
        }   
    }
    return iMax;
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

    iRet=Maximum(Arr,iSize);

   
        printf("TheMaximum element in the array is:%d",iRet);

    
    free(Arr);

    return EXIT_SUCCESS;
}